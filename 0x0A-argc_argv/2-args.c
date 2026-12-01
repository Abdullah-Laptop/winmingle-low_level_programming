#include <stdio.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Program that print it all argument passed to it
 */
int main(int argc, char *argv[])
{

    int i;

    for (i = 0; i < argc; i++)
    printf("%s\n", argv[i]);

    return (0);
}
