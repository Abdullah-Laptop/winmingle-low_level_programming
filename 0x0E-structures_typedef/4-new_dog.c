#include <stdlib.h>
#include "dog.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Create a new dog. 
 */
dog_t *new_dog(char *name, float age, char *owner)
{
    dog_t *dog;
    unsigned int i;
    unsigned int j;

    if (name == NULL || owner == NULL)
        return (NULL);

    dog = malloc(sizeof(dog_t));
    if (dog == NULL)
        return (NULL);

    for (i = 0; name[i] != '\0'; i++)
        ;

    dog->name = malloc(i + 1);
    if (dog->name == NULL)
    {
        free(dog);
        return (NULL);
    }

    for (i = 0; name[i] != '\0'; i++)
        dog->name[i] = name[i];
    dog->name[i] = '\0';

    for (j = 0; owner[j] != '\0'; j++)
        ;

    dog->owner = malloc(j + 1);
    if (dog->owner == NULL)
    {
        free(dog->name);
        free(dog);
        return (NULL);
    }
    
    for (j = 0; owner[j] !='\0'; j++)
        dog->owner[j] = owner[j];
    dog->owner[j] = '\0';

    dog->age = age;

    return(dog);
}
