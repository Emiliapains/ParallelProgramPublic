#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

void decide_S_to_E(cell ***grid, int row, int col){
    double randomNumber = (double) rand() / (double) RAND_MAX;
    int infectiveCell = 1;
    for (int rowM = (row - 1) % ROWS; rowM <= (row + 1) % ROWS; rowM++) {
        if (rowM == -1) {
            break;
        }
        for (int colM = (col - 1) % COLS; colM <= (col + 1) % COLS; colM++) {
            if (grid[rowM][colM]->state == 'I' || grid[rowM][colM]->state == 'D') {
                infectiveCell++;
            }
        }
    }
    double infectionChoice = infectionChanceCalc(infectiveCell);
    for (int rowM = (row - 1) % ROWS; rowM <= (row + 1) % ROWS; rowM++) {
        if (rowM == -1) {
            break;
        }
        for (int colM = (col - 1) % COLS; colM <= (col + 1) % COLS; colM++) {
            if (grid[rowM][colM].state == 'S') {
                if (randomNumber < infectionChoice) {
                    grid[rowM][colM].state = 'E';
                    grid[rowM][colM].counterE_to_I = 0;
                }
            }
        }
    }
}