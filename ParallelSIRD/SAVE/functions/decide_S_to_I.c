#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

cell **decide_S_to_I(cell **grid, int row, int col){
    double randomNumber = (double) rand() / (double) RAND_MAX;
    int infectiveCell = 1;
    for (int rowM = (row - 1) % ROWS; rowM <= (row + 1) % ROWS; rowM++) {
        if (rowM == -1) {
            return grid;
        }
        for (int colM = (col - 1) % COLS; colM <= (col + 1) % COLS; colM++) {
            if (grid[rowM][colM].state == 'I' || grid[rowM][colM].state == 'D') {
                infectiveCell++;
            }
        }
    }
    for (int rowM = (row - 1) % ROWS; rowM <= (row + 1) % ROWS; rowM++) {
        for (int colM = (col - 1) % COLS; colM <= (col + 1) % COLS; colM++) {
            if (grid[rowM][colM].state == 'S') {
                double infectionChoice = infectionChanceCalc(infectiveCell);
                if (randomNumber < infectionChoice) {
                    grid[rowM][colM].state = 'I';
                    grid[rowM][colM].counterI_to_R = 0;
                }
            }
        }
    }
    return grid;
}