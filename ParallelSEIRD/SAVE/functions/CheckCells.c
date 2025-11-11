#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

void CheckCells(CELL **grid) {
    numberOfInfected = 0;
    numberOfExposed = 0;
    numberOfSusceptible = 0;
    numberOfRecovered = 0;
    numberOfDead = 0;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (grid[i][j].state == 'S') {
                numberOfSusceptible++;
            }
            if (grid[i][j].state == 'E') {
                numberOfExposed++;
            }
            if (grid[i][j].state == 'I') {
                numberOfInfected++;
            }
            if (grid[i][j].state == 'R') {
                numberOfRecovered++;
            }
            if (grid[i][j].state == 'D') {
                numberOfDead++;
            }
        }
    }
}