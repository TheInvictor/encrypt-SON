#include <stddef.h>
#include <ctype.h>
#include <string.h>
#include "vigenere.h"

//Vigenere function
static void vigenere(const char *in, char *out, const char *key, int decrypt) 
{
    size_t key_len = strlen(key); //length of key LEMON 
    size_t k = 0; //Our position in the key (starts at 0)
    size_t i; //Our position in the input string

    for (i=0; in[i] != '\0'; i++)
    {
        char c = in[i];

        if (isalpha((unsigned char)c)) //Only letters are encrypted
        {
            //Wrap around for the key to repeat. Eg: "LEMONLEMONLE"
            //Making it all LOWERCASE to avoid confusion
            //Subtracting letter with 'a' to get letter number
            int shift = tolower((unsigned char)key[k % key_len]) - 'a'; //Wrap around for the key to repeat

            if (decrypt)
            {
                shift = 26 - shift; //Same as caesar
            }

            char base = isupper((unsigned char)c) ? 'A':'a'; //Using conditional operator to get 'A' or 'a'

            //Main shifting (encrypting) operation being done here
            out[i] = base + (c - base + shift) % 26; //Like Caesar
            k++;
        }

        else 
        {
            out[i] = c; //If it is not a letter print as it is
        }
    }
    out[i] = '\0'; //End marker to close the text

}

//Functions that will be used in main.c
void vigenere_encrypt(const char *in, char *out, const char *key) {
    vigenere(in, out, key, 0); //0 for encryption operation
}

void vigenere_decrypt(const char *in, char *out, const char *key) {
    vigenere(in, out, key, 1); //1 for decryption operation
}