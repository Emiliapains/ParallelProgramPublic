#ifndef INFECTION_H
#define INFECTION_H

#define ROWS 10
#define COLS 10
#define TOTAL_EVOLUTIONS 5

#define BASIC_INFECTIVITY_CHANCE 0.79
#define INFECTIVITY_MULTIPLIER_CHANCE 0.02

#define MORTALITY_RATE 0.5
#define PRINT_GRID 0

//infection chance calculation define
double infectionCHanceCalc(int neighbors);

// CELL type definition
typedef struct cell {
    char state;
    int counterE_to_I;
    int counterI_to_R;
    int counterR_to_S;
} CELL;
CELL **fillGrid(void);
void printGrid(CELL **grid);
void saveCurrentState(CELL **grid);
CELL **emptyGrid(CELL **grid);
CELL **makeDecisions(CELL **grid);
void CheckCells(CELL **grid);
CELL **checkGrid(CELL **grid);


#endif