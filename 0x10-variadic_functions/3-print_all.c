#include <stdio.h>
#include <stdarg.h>
#include "variadic_functions.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Cimmunity C Training
 * Description: Function that prints anything.
 */
static void print_separator(int *printed)
{
    if (*printed)
        printf(", ");

    *printed = 1;
}

static void print_string(const char *str, int *printed)
{
    print_separator(printed);

    if (str == NULL)
        printf("(nil)");

    else 
        printf("%s", str);
}
void print_all(const char * const format, ...)
{
    va_list args;
    unsigned int i;
    int printed;

    printed = 0;

    va_start(args, format);

    i = 0;

    while (format[i] != '\0')
    {
        switch(format[i])
        {
            case 'c':
                print_separator(&printed);
                printf("%c", va_arg(args, int));
                break;

            case 'i':
                print_separator(&printed);
                printf("%d", va_arg(args, int));
                break;

            case 'f':
                print_separator(&printed);
                printf("%f", va_arg(args, double));
                break;

            case 's':
                print_string(va_arg(args, char *), &printed);
                break;

            default :
                break;
        }
        i++;
    }
    va_end(args);

    printf("\n");
}
