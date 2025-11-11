#include <stdio.h>
#include "vars_defs_functions.h"


void saveCurrentState(CELL **current, int day){
    int i,j;
    char worldfilenamebuf[20];
    snprintf(worldfilenamebuf, sizeof(worldfilenamebuf), "data/world%d.dat", day);
    FILE *infectionFilePointer = fopen(worldfilenamebuf, "w");
    for(i=0; i<ROWS; i++){
        for(j=0; j<COLS; j++){
            fprintf(fp_world, "%c ", current[i][j].state);
        }
        fprintf(fp_world,"\n");
    }
    fclose(fp_world);
}
