#include "main.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that compare two string return 1 if string can considered identical
 */
int wildcmp(char *s1, char *s2)
{
    if (*s2 == '\0')
        return (*s1 == '\0');

    if (*s2 == '*')
    {
        if (wildcmp(s1, s2 + 1))
            return (1);

        if (*s1 != '\0')
            return (wildcmp(s1 + 1, s2));

    return (0);
    }
   
    if (*s1 == *s2)
        return (wildcmp(s1 + 1, s2 + 1));
    
    return (0);
}
