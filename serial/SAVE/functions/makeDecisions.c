#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"
/* this function checks neighbors if infective and also make dead based on a chance of 50% */
CELL **makeDecisions(CELL **grid, int row, int col) {
    srand(time(NULL));
    int infectiveCell = 1;
    for (int rowM = (row - 1) % ROWS; rowM <= (row + 1) % ROWS; rowM++) {
        if (rowM == -1) {
            return grid;
        }
        for (int colM = (col - 1) % COLS; colM <= (col + 1) % COLS; colM++) {
            if (grid[rowM][colM].state == 'I') { infectiveCell++; }
        }
    }
    for (int rowM = (row - 1) % ROWS; rowM <= (row + 1) % ROWS; rowM++) {
        for (int colM = (col - 1) % COLS; colM <= (col + 1) % COLS; colM++) {
            if (grid[rowM][colM].state == 'S') {
                double infectionChoice = infectionChanceCalc(infectiveCell);
                double randomNumber = rand() / (double) RAND_MAX;
                if (randomNumber < infectionChoice) {
                    grid[rowM][colM].state = 'E';
                    grid[rowM][colM].counterE_to_I = 1;
                }
            }
            if (grid[rowM][colM].state == 'I') {
                double randomNumber = rand() / (double) RAND_MAX;
                if (randomNumber <= MORTALITY_RATE) {
                    grid[rowM][colM].state = 'D';
                }
            }
        }
    }
    return grid;
}