#include "main.h"
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that concatenate two string
 */
char *string_nconcat(char *s1, char *s2, unsigned int n)
{
    unsigned int i, len1, len2;
    char *result;

    if (s1 == NULL)
        s1 = "";

    if (s2 == NULL)
        s2 = "";

    len1 = 0;
    while (s1[len1] != '\0')
        len1++;

    len2 = 0;
    while (s2[len2] != '\0')
        len2++;

    if (n >= len2)
        n = len2;

    result = malloc(len1 + n + 1);

    if (result == NULL)
        return (NULL);

    i = 0;
    while (i < len1)
    {
        result[i] = s1[i];
        i++;
    }
    while (i < len1 + n )
    {
        result[i] = s2[i - len1];
            i++;
    }
    result[i] = '\0';

    return (result);
}
