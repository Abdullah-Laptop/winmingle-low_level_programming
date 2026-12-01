#include <stdio.h>
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training 
 * Description: Program that multiplies two numbers
 */
int main(int argc, char *argv[])
{
    if (argc != 3)
    {
        printf("Error\n");
        return (1);
    }
    printf("%d\n", atoi(argv[1]) * atoi(argv[2]));

    return (0);
}
