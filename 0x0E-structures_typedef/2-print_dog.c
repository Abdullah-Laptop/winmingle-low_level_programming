#include <stdio.h>
#include "dog.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: initializes a struct dog. 
 */
void print_dog(struct dog *d)
{
    if (d == NULL)
    {
        return;
    }

    printf("Name: %s\n", d->name ? d->name : "(nil)");
    printf("Age: %f\n", d->age);
    printf("Owner %s\n", d->owner ? d->owner : "(nil)");
}
