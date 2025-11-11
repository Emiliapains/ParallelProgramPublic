#include <stdio.h>
#include "../infection.h"

void saveCurrentState(cell **current, unsigned long day){
    int i,j;
    char worldfilenamebuf[30];
    snprintf(worldfilenamebuf, sizeof(worldfilenamebuf), "../data/world%ld.dat", day);
    FILE *infectionFilePointer = fopen(worldfilenamebuf, "w");
    for(i=0; i<ROWS; i++){
        for(j=0; j<COLS; j++){
            fprintf(infectionFilePointer, "%c ", current[i][j].state);
        }
        fprintf(infectionFilePointer,"\n");
    }
    fclose(infectionFilePointer);
}