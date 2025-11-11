#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"


/* Checks the entire grid cell by cell and makes decisions based on cell state */
cell **checkGrid(cell **grid) {
    for (int rows = 0; rows < ROWS; rows++) {
        for (int cols = 0; cols < COLS; cols++) {
            /* If cell state is Infective, call on the makeDecisions function
             * Post checks if the Infective to Recovered counter is equals to 7, if so change state to recovered
             * Else increase the counter
             */
            if (grid[rows][cols].state == 'I' || (grid[rows][cols].state == 'D' && grid[rows][cols].counterD_to_Empty <= 3)) {
                grid = decide_S_to_I(grid, rows, cols);
                if (grid[rows][cols].state == 'D') {
                    grid[rows][cols].counterD_to_Empty++;
                }
                else if (grid[rows][cols].state == 'I') {
                    grid = decide_I_to_RorD(grid, rows, cols);
                }
            }
        }
    }
    /* Returns future world */
    return grid;
}