#include <stdarg.h>
#include "variadic_functions.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Cimmunity C Training
 * Description: Function that returns the sum of all parameters.
 */
int sum_them_all(const unsigned int n, ...)
{
    va_list args;
    unsigned int i;
    int sum;

    sum = 0;

    va_start(args, n);

    for (i = 0; i < n; i++)
    {
        if (n == 0)
            return(0);
        sum += va_arg(args, int);
    }
    va_end(args);

    return (sum);
}
