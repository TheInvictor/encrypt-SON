#include <stdio.h>
#include "utils.h"
#include "caesar.h"
#include "vigenere.h"
#include "xorcrypt.h"
#include <string.h>
#include <ctype.h>

#define MAX_TEXT 1024 //Maximum characters that u can enter for encrypting

//Printing the menu
static void print_menu(void) //Static meaning function is private to this file only
{
    printf("\n==============================\n");
    printf("   C ENCRYPTSONN TOOLKIT\n");
    printf("==============================\n");
    printf(" 1. Caesar  - Encrypt\n");
    printf(" 2. Caesar  - Decrypt\n");
    printf(" 3. Caesar  - Brute-force crack\n");
    printf(" 4. Vigenere - Encrypt\n");
    printf(" 5. Vigenere - Decrypt\n");
    printf(" 6. XOR     - Encrypt/Decrypt a file\n");
    printf(" 0. Exit\n");
}

static void xor_tool(void) 
{
    char in_path[256];
    char out_path[256];
    char key[64];

    read_line("Input file: ", in_path, sizeof in_path);
    read_line("Output file: ", out_path, sizeof out_path);
    read_line("Key (any characters, not empty): ", key, sizeof key);

    int status = xor_file(in_path, out_path, key);

    if (status == XOR_OK) {
        printf("Done! Wrote \"%s\"\n", out_path);
    } else if (status == XOR_ERR_INPUT) {
        printf("Error: can't open input file \"%s\".\n", in_path);
    } else if (status == XOR_ERR_OUTPUT) {
        printf("Error: can't create output file \"%s\".\n", out_path);
    } else if (status == XOR_ERR_SAME) {
        printf("Error: input and output must be different files.\n");
    } else if (status == XOR_ERR_KEY) {
        printf("Error: the key can't be empty.\n");
    }
}

//Code for continue
static int ask_continue(void) {
    char answer[8];

    while (1) {
        read_line("\nDo you want to continue? (Y/N): ", answer, sizeof answer);

        if (strlen(answer) == 1) {
            char c = (char)toupper((unsigned char)answer[0]);
            if (c == 'Y') return 1;
            if (c == 'N') return 0;
        }
        printf("Please type Y or N.\n");
    }
}

//Main Code
int main()
{
    char text[MAX_TEXT]; //Creating the variable for the input
    char result[MAX_TEXT];
    char key[64];
    int choice = -1;

    do
    {
        print_menu();
        if (!read_int("Choose an option: ", &choice)) 
        {
            choice = -1;
        }

        switch (choice)
        {
        case 1: 
        //If you enter 1, it will flow on to case 2 either way which includes both 
        //encrypt and decrypt operations
        case 2: 
        {
            read_line("Enter text: ", text, sizeof text);

            int shift;
            if (!read_int("Enter shift (number): ", &shift)) 
            {
                printf("Shift must be a whole number.\n");
                break;
            }

            if (choice == 1) 
            {
                caesar_encrypt(text, result, shift);
            } 
            else 
            {
                caesar_decrypt(text, result, shift);
            }
            printf("Result: %s\n", result);
            break;
        }

        case 3:
            read_line("Enter ciphertext: ", text, sizeof text);

            printf("\nTrying all 25 possible shifts:\n\n");                
            for (int s = 1; s < 26; s++) 
            {
                caesar_decrypt(text, result, s);
                printf("Shift %2d: %s\n", s, result);
            }
            break;

                    
        case 4:
        case 5:
            read_line("Enter text: ", text, sizeof text);
            read_line("Enter key (letters only): ", key, sizeof key);

            if (!is_valid_key(key)) 
            {
                printf("Invalid key! Use letters only (no spaces or digits).\n");
                break;
            }

            if (choice == 4) 
            {
                vigenere_encrypt(text, result, key);
            } 
            else 
            {
                vigenere_decrypt(text, result, key);
            }
            printf("Result: %s\n", result);
            break;
            

        case 6:
            xor_tool();
            break;

        case 0:
            printf("Bye!\n");
            break;
        
        default:
            printf("Invalid Choice. Try Again\n");
            break;
        }

        if (choice >= 1 && choice <= 6) 
        {
            if (!ask_continue()) 
            {
                printf("Bye!\n");
                choice = 0;
            }
        }

    } while (choice != 0);

    return 0;
    
}