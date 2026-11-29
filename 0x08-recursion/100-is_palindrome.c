#include "main.h"

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: Function that print string
 */
int string_length(char *s)
{
    if (*s == '\0')
        return (0);
    return (1 + string_length(s + 1));
}
int check_palindrome(char *s, int start, int end)
{
    if (start >= end)
        return (1);

    if (s[start] != s[end])
        return(0);

    return (check_palindrome(s, start + 1, end - 1));
}
int is_palindrome(char *s)
{
    int length;

    length = string_length(s);

    return (check_palindrome(s, 0,length - 1));
}
