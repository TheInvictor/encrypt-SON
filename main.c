#include <stdio.h>
#include "utils.h"
#include "caesar.h"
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
            printf("Vigenere Encrypt selected Mr Bond\n");
            break;

        case 5:
            printf("Vigenere Decrypt selected Mr Bond\n");
            break;

        case 6:
            printf("XOR file tool selected Mr Bond\n");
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