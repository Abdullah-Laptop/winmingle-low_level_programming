#include "main.h"
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that reallocate memory block using malloc.
 */
void *_realloc(void *ptr, unsigned int old_size, unsigned int new_size)
{
    char *new_ptr, *old_ptr;
    unsigned int i, size;

    if (new_size == old_size)
        return (ptr);

    if (ptr == NULL)
        return(malloc(new_size));

    if (new_size == 0)
    {
        free(ptr);
        return (NULL);
    }

    new_ptr = malloc(new_size);

    if (new_ptr == NULL)
        return (NULL);

    old_ptr = ptr;

    if (old_size < new_size)
        size = old_size;
    else
        size = new_size;

    i = 0;
    while (i < size)
    {
        new_ptr[i] = old_ptr[i];
        i++;
    }
    free(ptr);

    return (new_ptr);
}
