#include <stdio.h>
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Print the opcodes of your own function
 */
int main(int argc, char *argv[])
{
    int bytes, i;
    unsigned char *code;

    if (argc != 2)
    {
        printf("Error\n");
        return (1);
    }

    bytes = atoi(argv[1]);

    if (bytes < 0)
    {
        printf("Error\n");
        return (2);
    }

    code = (unsigned char *)main;

    for (i = 0; i < bytes; i++)
    {
        printf("%02x", code[i]);

        if (i < bytes - 1)
            printf(" ");
    }

    printf("\n");

    return (0);
}
