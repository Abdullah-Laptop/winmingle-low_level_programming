#include "main.h"
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Program that multiplies two positive numbers.
 */
unsigned int get_length(char *s)
{
    unsigned int i;

    i = 0;
    while (s[i] !='\0')
        i++;

    return (i);
}
int is_digit(char *s)
{
    unsigned int i;

    if (s[0] == '\0')
        return (0);

    i = 0;
    while (s[i] != '\0')
    {
        if (s[i] < '0' || s[i] > '9' )
            return (0);
        i++;
    }

    return (1);
}
void print_error(void)
{
    char *message = "Error";
    int i;

    i = 0;
    while (message[i] != '\0')
    {
        _putchar(message[i]);
        i++;
    }
    _putchar('\n');
    exit(98);
}
int main(int argc, char *argv[])
{
    char *result;
    unsigned int len1, len2, i, j, k;
    int carry, sum;

    if (argc != 3)
        print_error();

    if (!is_digit(argv[1]) || !is_digit(argv[2]))
        print_error();

    len1 = get_length(argv[1]);
    len2 = get_length(argv[2]);
    
    result = malloc(len1 + len2);

    if (result == NULL)
        print_error();

    i = 0;
    while (i < len1 + len2)
    {
        result[i] = 0;
        i++;
    }

    i = len1;

    while (i > 0)
    {
        i--;
        carry = 0;

        j = len2;
        while(j > 0)
        {
            j--;

            sum = (argv[1][i] - '0') *
                (argv[2][j] - '0') +
                result[i + j + 1] + carry;

            result[i + j + 1] = sum % 10;
            carry = sum / 10;
        }

        result[i] += carry;
    }

    k = 0;
    while (k < len1 + len2 - 1 && result[k] == 0)
        k++;
    while (k < len1 + len2)
    {
        _putchar(result[k] + '0');
        k++;
    }
    _putchar('\n');

    free(result);

    return (0);
}
