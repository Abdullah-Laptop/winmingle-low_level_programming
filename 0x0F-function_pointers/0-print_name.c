#include <stdlib.h>
#include "function_pointers.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that prints a name.
 */
void print_name(char *name, void (*f)(char *))
{
    if (name == NULL || f == NULL)
    {
        return;
    }
    f(name);
}
