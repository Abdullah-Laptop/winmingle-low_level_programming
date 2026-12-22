#include "main.h"
#include <stdlib.h>
#include <limits.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that allocates memory for an array using malloc
 */
void *_calloc(unsigned int nmemb, unsigned int size)
{
    unsigned int total, i;
    char *ptr;

    if (nmemb == 0 || size == 0)
        return (NULL);

    if (nmemb > UINT_MAX / size)
        return (NULL);

    total = nmemb * size;

    ptr = malloc(total);

    if (ptr == NULL)
        return (NULL);

    i = 0;
    while (i < total)
    {
        ptr[i] = 0;
        i++;
    }

    return (ptr);
}
