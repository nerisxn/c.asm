#include <stdio.h>
#include <string.h>
#include <limits.h>

/**
 * print_binary - prints the binary representation of a number
 * @n: unsigned char to be converted to binary
 *
 * Description: This function prints the binary form of an
 * unsigned char by checking each bit from most significant
 * bit to least significant bit.
 */
void print_binary(unsigned char n)
{
    int i;

    /* Loop through each bit (from left to right) */
    for (i = CHAR_BIT - 1; i >= 0; i--)
    {
        /* Shift and mask to extract each bit */
        printf("%d", (n >> i) & 1);
    }
}

/**
 * separator - prints characters of a string in different formats
 * @s: input string
 * @choice: format option selected by user
 *
 * Description: This function loops through each character in the
 * string and prints its ASCII value in the selected format:
 * 1 - Decimal
 * 2 - Binary
 * 3 - Hexadecimal
 * 4 - Octal
 */
void separator(const char *s, int choice)
{
    unsigned char c;

    /* Loop through each character until null terminator */
    while (*s != '\0')
    {
        c = (unsigned char)*s;

        /* Print based on user's choice */
        switch (choice)
        {
            case 1:
                printf("%d ", c); /* Decimal */
                break;
            case 2:
                print_binary(c);  /* Binary */
                printf(" ");
                break;
            case 3:
                printf("%X ", c); /* Hexadecimal */
                break;
            case 4:
                printf("%o ", c); /* Octal */
                break;
        }

        s++;
    }

    printf("\n");
}

/**
 * main - entry point of the program
 *
 * Return: Always 0 (Success)
 *
 * Description: This program converts input text into different
 * ASCII representations (decimal, binary, hexadecimal, octal)
 * based on user choice.
 */
int main(void)
{
    int choice;
    char str[256];

    printf("\n===== TEXT TO ASCII CODE =====\n");

    while (1)
    {
        /* Display menu options */
        printf("\n1. Decimal\n2. Binary\n3. Hex\n4. Octal\n5. End\n> ");

        /* Read user choice */
        if (scanf("%d", &choice) != 1)
            return (1);

        getchar(); /* Consume leftover newline */

        /* Exit condition */
        if (choice == 5)
            break;

        /* Get user input string */
        printf("\n Enter text: \n");
        fgets(str, sizeof(str), stdin);

        /* Remove trailing newline from fgets */
        str[strcspn(str, "\n")] = '\0';

        /* Process based on choice */
        switch (choice)
        {
            case 1:
                printf("=== DECIMAL ===\n");
                separator(str, choice);
                break;
            case 2:
                printf("=== BINARY ===\n");
                separator(str, choice);
                break;
            case 3:
                printf("=== HEX ===\n");
                separator(str, choice);
                break;
            case 4:
                printf("=== OCTAL ===\n");
                separator(str, choice);
                break;
            default:
                printf("Invalid choice\n");
        }
    }

    return (0);
}