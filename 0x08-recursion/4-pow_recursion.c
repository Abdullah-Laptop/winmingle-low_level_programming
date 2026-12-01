#include "main.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that print string
 */
int _pow_recursion(int x, int y)
{
    if (y < 0)
        return (-1);

   if (y == 0)
        return (1);

    return (x * _pow_recursion(x, y - 1));
}
