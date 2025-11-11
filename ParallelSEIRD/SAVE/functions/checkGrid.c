#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"


/* Checks the entire grid cell by cell and makes decisions based on cell state */
CELL **checkGrid(CELL **grid) {
    futureWorld = grid;
    for (int rows = 0; rows < ROWS; rows++) {
        for (int cols = 0; cols < COLS; cols++) {
            if (grid[rows][cols].state == 'E') {
                /* wait period from Exposed to infective check, so if the counter is less or equal to 7 increment
                 * else change the state to Infective, set the counter to 0 and set the
                 * Infective to Recovered counter to 1
                 */
                if (grid[rows][cols].counterE_to_I <= 7) {
                    grid[rows][cols].counterE_to_I++;
                }
                else {
                    grid[rows][cols].state = 'I';
                    grid[rows][cols].counterE_to_I = 0 ;
                    grid[rows][cols].counterI_to_R = 1;
                }
            }
            /* If cell state is Infective, call on the makeDecisions function
             * Post checks if the Infective to Recovered counter is equals to 7, if so change state to recovered
             * Else increase the counter
             */
            else if (grid[rows][cols].state == 'I') {
                futureWorld = makeDecisions(futureWorld, rows, cols);
                if (grid[rows][cols].counterI_to_R == 7) {
                    grid[rows][cols].state = 'R';
                }
                else {
                    grid[rows][cols].counterI_to_R++;
                }
            }
        }
    }
    /* Returns future world */
    return futureWorld;
}