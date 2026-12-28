#include "3-calc.h"
#include <stddef.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Description: function to let the computer known whic operation was chose.
 */
int (*get_op_func(char *s))(int, int)
{
    int i;

    op_t ops[] = {
        {"+", op_add},
        {"-", op_sub},
        {"*", op_mul},
        {"/", op_div},
        {"%", op_mod},
        {NULL, NULL}
    };

    i = 0;

    while (ops[i].op && *(ops[i].op) != *s)
        i++;

    if (ops[i].op == NULL)
        return (NULL);

    return (ops[i].f);
}
