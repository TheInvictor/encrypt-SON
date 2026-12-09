//PLEASE NOTE THIS IS ONLY DRIVER CODE TO ENSURE NO INPUT ERRORS BY COMPILER. 
//DONT BOTHER UNDERSTANDING SONSS

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include <limits.h>
#include "utils.h"

//Function 1: Read_line
void read_line(const char *prompt, char *buf, size_t size) 
{
    printf("%s", prompt);

    if (fgets(buf, (int)size, stdin) == NULL)
    {
        buf[0] = '\0';
        return;
    }
    
    size_t len = strlen(buf);
    if (len > 0 && buf[len - 1] == '\n') 
    {
        buf[len - 1] = '\0';
    }
    else 
    {
        int c;
        while ((c = getchar()) != '\n' && c != EOF)
        {

        }
    }
}


//Function 2: Read_int
int read_int(const char *prompt, int *value) 
{
    char line[32];
    char *end;
    read_line(prompt, line, sizeof line);
    long n = strtol(line, &end, 10);

    if (end == line || *end != '\0') return 0;
    if (n < INT_MIN || n > INT_MAX) return 0;

    *value = (int)n;
    return 1;

}

//Function 3: is_valid_key
int is_valid_key(const char *key) 
{
    if (key[0] == '\0') return 0;
    for (size_t i = 0; key[i]; i++) 
    {
        if (!isalpha((unsigned char)key[i])) return 0;
    }
    return 1;
}