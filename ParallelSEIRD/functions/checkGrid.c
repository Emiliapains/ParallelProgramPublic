#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"


/* Checks the entire grid cell by cell and makes decisions based on cell state */
void ***checkGrid(cell ***grid, cell ***futureWorld) {
    for (int rows = 0; rows < ROWS; rows++) {
        for (int cols = 0; cols < COLS; cols++) {
            if (grid[rows][cols]->state == 'E') {
                /* wait period from Exposed to infective check, so if the counter is less or equal to 7 increment
                 * else change the state to Infective, set the counter to 0 and set the
                 * Infective to Recovered counter to 1
                 */
                grid = decide_E_to_I(grid, rows, cols);
            }
            /* If cell state is Infective, call on the makeDecisions function
             * Post checks if the Infective to Recovered counter is equals to 7, if so change state to recovered
             * Else increase the counter
             */
            else if (grid[rows][cols]->state == 'I' || (grid[rows][cols]->state == 'D' && grid[rows][cols]->counterD_to_Empty <= 3)) {
                grid = decide_S_to_E(grid, rows, cols);
                if (grid[rows][cols]->state == 'D') {
                    grid[rows][cols]->counterD_to_Empty++;
                }
                if (grid[rows][cols]->state == 'I') {
                    grid = decide_I_to_RorD(grid, rows, cols);
                }
            }
        }
    }
    /* Returns future world */
    return grid;
}