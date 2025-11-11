#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

/* This is where the array is initialized/filled */
CELL **fillGrid(void) {
    // Allocation of memory to the 2D Array 'grid' of type
    CELL **grid = malloc(ROWS * sizeof(CELL *));
    for (int i = 0; i < ROWS; i++) {
        grid[i] = malloc(COLS * sizeof(CELL));
        for (int j = 0; j < COLS; j++) {
            /*filling the array with 'S' or 'I'
             * IF 'rowCounter' equals the midpoint of ROWS and 'colsCounter' equals
             * the midpoint of COLS make that state a Infective, else make Susceptible
             */
            if (i == ROWS / 2 - 1 && j == COLS / 2 - 1) {
                grid[i][j].state = 'I';
            } else {
                grid[i][j].state = 'S';
            }
        }
    }
    /* return the filled grid to currentWorld */
    return grid;
}