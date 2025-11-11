#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

/*
* IDEA: random rows and cols, if number of I = 0 the randomly place else do notihng
* if filled save the random cell selected location to skip later when placing susceptible
*/

/* This is where the array is initialized/filled */
cell **fillGrid(void) {
    int randomRow = rand() % COLS;
    int randomCol = rand() % ROWS;
    bool  filledStateInfective = false;
    // Allocation of memory to the 2D Array 'grid' of type
    cell **grid = malloc(ROWS * sizeof(cell *));
    for (int i = 0; i < ROWS; i++) {
        grid[i] = malloc(COLS * sizeof(cell));
        for (int j = 0; j < COLS; j++) {
            if (i == randomRow && j == randomCol && !filledStateInfective) {
                grid[i][j].state = 'I';
                filledStateInfective = true;
            }
            else {
                grid[i][j].state = 'S';
            }
            /*filling the array with 'S' or 'I'*/
        }
    }
    /* return the filled grid to currentWorld */
    return grid;
}