#include <stdio.h>
#include "utils.h"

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

//Main Code
int main()
{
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
            printf("Caesar Encrypt for you Mr Bond\n");
            break;

        case 2:
            printf("Decrypting the Caesar Mr Bond\n");
            break;

        case 3:
            printf("Brute Forcing the Caesar, Mr Bond\n");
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
    } while (choice != 0);

    return 0;
    
}