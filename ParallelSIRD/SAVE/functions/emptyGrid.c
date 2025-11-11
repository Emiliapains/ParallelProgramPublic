#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

/* Frees each row of memory allocation, and nullifies grid */
cell **emptyGrid(cell **grid) {
    for (int i = 0; i < ROWS; i++) {
        free(grid[i]);
    }
    free(grid);
    return NULL;
}