#include <stdio.h>
#include <stdarg.h>
#include "variadic_functions.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Cimmunity C Training
 * Description: Function that prints numbers, separated by a given separator.
 */
void print_numbers(const char *separator, const unsigned int n, ...)
{
    va_list args;
    unsigned int i;

    va_start(args, n);

    for (i = 0; i < n; i++)
    {
        if (i > 0 && separator != NULL)
            printf("%s", separator);

        printf("%d", va_arg(args, int));
    }
    va_end(args);

    printf("\n");
}
