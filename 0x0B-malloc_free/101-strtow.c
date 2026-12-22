#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Break a string into seperate words
 */
char **strtow(char *str)
{
    char **words;
    int i, j, k, count = 0;

    if (str == NULL || *str == '\0')
        return (NULL);

    for (i = 0; str[i] != '\0'; i++)
    {
        if (str[i] != ' ' && (i == 0 || str[i - 1] == ' '))
            count++;
    }
    if (count == 0)
        return (NULL);
                
    words = malloc((count + 1) * sizeof(char *));

    if(words == NULL)
        return (NULL);

    i = 0;
    k = 0;

    while (str[i] != '\0')
    {
        while (str[i] == ' ')
            i++;
        if (str[i] == '\0')
            break;

        j = i;

        while (str[i] != ' ' && str[i] != '\0')
        i++;

        words[k] = malloc((i - j + 1) * sizeof(char));
        if (words[k] == NULL)
        {
            while (k > 0)
                free(words[--k]);

            free(words);
            return (NULL);
        }
        for (count = 0; j < i; j++)
            words[k][count++] = str[j];

        words[k][count] = '\0';
        k++;
    }
    words[k] = NULL;

    return (words);
}
