#include <stdio.h>
#include <string.h>
#include "xorcrypt.h"

int xor_file(const char *in_path, const char *out_path, const char *key) 
{
    if (key[0] == '\0') 
    {
        return XOR_ERR_KEY;
    }

    if (strcmp(in_path, out_path) == 0) 
    {
        return XOR_ERR_SAME;
    }

    FILE *fin = fopen(in_path, "rb");
    if (fin == NULL) 
    {
        return XOR_ERR_INPUT;
    }

    FILE *fout = fopen(out_path, "wb");
    if (fout == NULL) 
    {
        fclose(fin);
        return XOR_ERR_OUTPUT;
    }

    size_t key_len = strlen(key);
    size_t i = 0;
    int ch;

    while ((ch = fgetc(fin)) != EOF) 
    {
        fputc(ch ^ (unsigned char)key[i % key_len], fout);
        i++;
    }
    fclose(fin);
    fclose(fout);
    return XOR_OK;
}