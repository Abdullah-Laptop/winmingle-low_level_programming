#include "main.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that print string
 */
int factorial(int n)
{
    if (n < 0)
        return (-1);

   if (n == 0)
        return (1);

    return(n * factorial(n - 1));
}
