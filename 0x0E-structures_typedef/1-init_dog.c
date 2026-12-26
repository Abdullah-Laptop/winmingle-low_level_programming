#include <stddef.h>
#include "dog.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: initializes a struct dog. 
 */
void init_dog(struct dog *d, char *name, float age, char *owner)
{
    if (d == NULL)
        return ;

    d->name = name;
    d->age = age;
    d->owner = owner;
}
