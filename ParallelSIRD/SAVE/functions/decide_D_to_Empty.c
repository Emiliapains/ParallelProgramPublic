#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

cell **decide_D_to_Empty(cell **grid, int row, int col){
    if(grid[row][col].counterD_to_Empty == 4){
        grid[row][col].state = 'X';
    }
    else{
        grid[row][col].counterD_to_Empty++;
    }
    return grid;
}