#include <stdio.h>
#include <stddef.h>
#include <ctype.h>
#include "caesar.h"

//Incase the user is dumb enough to enter a random shift, we normalise it to be within 0-25
static int normalise_shift(int shift)
{
    // Normalise the shift to be within 0-25
    return ((shift % 26) + 26) % 26;
}

//Main caesar encrypt function
void caesar_encrypt(const char *in, char *out, int shift)
{
    shift = normalise_shift(shift);
    size_t i;
    
    for (i=0; in[i] != '\0'; i++)
    {
        char c = in[i];
        //Ceasar operation for Uppercase letters
        if (isupper((unsigned char)c)) 
        {
            out[i] = 'A' + (c - 'A' + shift) % 26;
        }

        //Ceasar operation for Lowercase letters
        else if (islower((unsigned char)c)) 
        {
            out[i] = 'a' + (c - 'a' + shift) % 26;
        } 
        else 
        {
            out[i] = c; // Non-alphabetic characters are unchanged
        }
    }
    out[i] = '\0'; 
}


//Main caesar decrypt function
void caesar_decrypt(const char *in, char *out, int shift)
{
    caesar_encrypt(in, out, 26 - normalise_shift(shift)); //Subtracting the shift to get back real 
}