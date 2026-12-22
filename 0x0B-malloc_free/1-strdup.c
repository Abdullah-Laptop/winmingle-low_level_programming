#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Return a heap-allocated copie of a string
 */
char *_strdup(char *str)
{
    char *copy;
    unsigned int i;
    unsigned int len = 0;

    if (str  == NULL)
        return (NULL);

    while (str[len] != '\0')
        len++;

    copy = malloc((len + 1) * sizeof(char));

    if (copy == NULL)
        return (NULL);

    for (i = 0; i < len; i++)
        copy[i] = str[i];

    return (copy);
}
