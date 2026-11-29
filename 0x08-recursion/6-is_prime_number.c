#include "main.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that print string
 */
int check_prime(int n, int divisor)
{
    if (divisor > n / divisor)
        return (1);

    if (n % divisor  == 0)
        return(0);

    return (check_prime(n, divisor + 1));
}
int is_prime_number(int n)
{
    if (n < 2)
        return (0);

    return (check_prime(n, 2));
}
