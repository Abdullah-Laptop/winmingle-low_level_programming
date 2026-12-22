#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Build a single string consisting of all arguments separated by \n.
 */
char *argstostr(int ac, char **av)
{
    char *result;
    int i, j;
    int len = 0;
    int pos = 0;

    if (ac == 0 || av == NULL)
        return (NULL);

    for (i = 0; i < ac; i++)
    {
        for (j = 0; av[i][j] != '\0' ; j++)
            len++;
        len++;
    }
    result = malloc((len + 1) * sizeof(char));

    if(result == NULL)
        return (NULL);

    for (i = 0; i < ac; i++)
    {
        for (j = 0; av[i][j] != '\0'; j++)
            result[pos++] = av[i][j];

        result[pos++] = '\n';
    }
    result[pos] = '\0';

    return (result);
}
