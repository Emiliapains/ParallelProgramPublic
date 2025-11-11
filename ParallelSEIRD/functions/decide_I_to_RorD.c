#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

 void decide_I_to_RorD(cell ***grid, int row, int col) {
    double randomNumber = rand() / (double) RAND_MAX;
    if (randomNumber < MORTALITY_RATE) {
        grid[row][col]->state = 'D';
        grid[row][col]->counterI_to_R = 0;
        grid[row][col]->counterD_to_Empty = 1;
    }
    else{
        grid[row][col]->counterI_to_R++;
        if (grid[row][col]->counterI_to_R >= 7){
            grid[row][col]->state = 'R';
            grid[row][col]->counterI_to_R = 0;
        }
    }
    return grid;
}