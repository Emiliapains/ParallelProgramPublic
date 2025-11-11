#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

void CheckCells(cell ***grid, unsigned long *ptrToNumS, unsigned long *ptrToNumE, unsigned long *ptrToNumI, unsigned long *ptrToNumR, unsigned long *ptrToNumD) {
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (grid[i][j]->state == 'S') {
                (*ptrToNumS)++;
            }
            if (grid[i][j]->state == 'E') {
                (*ptrToNumE)++;
            }
            if (grid[i][j]->state == 'I') {
                (*ptrToNumI)++;
            }
            if (grid[i][j]->state == 'R') {
                (*ptrToNumR)++;
            }
            if (grid[i][j]->state == 'D') {
                (*ptrToNumD)++;
            }
        }
    }
}