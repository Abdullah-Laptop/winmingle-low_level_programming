#include <stdlib.h>
#include "dog.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: initializes a struct dog. 
 */
void free_dog(dog_t *d)
{
    if (d == NULL)
        return ;

    free(d->name);
    free(d->owner);
    free(d);
}
