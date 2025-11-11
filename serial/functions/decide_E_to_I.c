#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

cell **decide_E_to_I(cell **grid, int rows, int cols) {
    grid[rows][cols].counterE_to_I++;
    if (grid[rows][cols].counterE_to_I >= 7) {
        grid[rows][cols].state = 'I';
        grid[rows][cols].counterE_to_I = 0;
        grid[rows][cols].counterI_to_R = 0;
    }
    return grid;
}