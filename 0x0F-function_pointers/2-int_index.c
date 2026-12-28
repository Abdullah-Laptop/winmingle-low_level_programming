#include "function_pointers.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Searches for an integer; returns index of first element.
 */
int int_index(int *array, int size, int (*cmp)(int))
{
    int i, r;

    if (size > 0 && array && cmp)
    {
        for (i = 0; i < size; i++)
        {
            r = cmp(array[i]);
            if (r)
                break;
        }

        if (i < size)
            return (i);
    }

    return (-1);
}
