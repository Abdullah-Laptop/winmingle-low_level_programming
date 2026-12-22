#include <stdlib.h>

/**
 * Author: Omotosho Abdullah Abiodun
 * Program: WinMingle Community C Training
 * Descriptiin: Free memory allocated by grid
 */
void free_grid(int **grid, int height)
{
    int i;

    if (grid == NULL)
        return ;

    for (i = 0; i < height; i++)
        free(grid[i]);

    free(grid);
}
