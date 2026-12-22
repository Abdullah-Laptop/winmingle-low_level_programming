#include "main.h"
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that creates an array of integer.
 */
int *array_range(int min, int max)
{
    unsigned int size, i;
    int *arr;

    if (min > max)
        return (NULL);

    size = (unsigned int)(max - min) + 1;

    arr = malloc(sizeof(int) * size);

    if (arr == NULL)
        return (NULL);

    i = 0;
    while (i < size)
    {
        arr[i] = min + i;
        i++;
    }

    return (arr);
}
