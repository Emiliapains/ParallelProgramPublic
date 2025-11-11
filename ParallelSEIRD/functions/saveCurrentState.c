#include <stdio.h>
#include "../infection.h"

void saveCurrentState(cell **grid, unsigned long day){
    int i,j;
    char worldfilenamebuf[30];
    snprintf(worldfilenamebuf, sizeof(worldfilenamebuf), "../data/world%ld.dat", day);
    FILE *infectionFilePointer = fopen(worldfilenamebuf, "w");
    for(i=0; i<ROWS; i++){
        for(j=0; j<COLS; j++){
            fprintf(infectionFilePointer, "%c ", grid[i][j].state);
        }
        fprintf(infectionFilePointer,"\n");
    }
    fclose(infectionFilePointer);
}