#include <stdio.h>
#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Program that change minimum coins for amount of money
 */
int main(int argc, char *argv[])
{
    int cents, coins = 0;

    if (argc != 2)
        return (printf("Error\n"), 1);

    cents = atoi(argv[1]);

    if (cents < 0)
        cents = 0;

    coins += cents / 25;
    cents %= 25;

    coins += cents / 10;
    cents %= 10;

    coins += cents / 5;
    cents %= 5;

    coins += cents / 2;
    cents %= 2;

    coins += cents;

    printf("%d\n", coins);

    return (0);
}
