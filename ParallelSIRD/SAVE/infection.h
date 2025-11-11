#ifndef INFECTION_H
#define INFECTION_H
/*  */
#define ROWS 100
#define COLS 100
#define TOTAL_EVOLUTIONS 1000

#define WRITEOUT_INTERVAL 100

#define BASIC_INFECTIVITY_CHANCE 0.79
#define INFECTIVITY_MULTIPLIER_CHANCE 0.02

#define MORTALITY_RATE 0.5
#define PRINT_GRID 0

//infection chance calculation define
double infectionChanceCalc(int neighbors);

// CELL type definition
typedef struct cell {
    char state;
    int counterI_to_R;
    int counterR_to_S;
    int counterD_to_Empty;
} cell;
cell **fillGrid(void);
void printGrid(unsigned long numS, unsigned long numI, unsigned long numR, unsigned long numD);
void saveCurrentState(cell **grid, unsigned long day);
cell **emptyGrid(cell **grid);
void CheckCells(cell **grid, unsigned long *ptrToNumS, unsigned long *ptrToNumI, unsigned long *ptrToNumR, unsigned long *ptrToNumD);
cell **checkGrid(cell **grid);
cell **decide_S_to_I(cell **grid, int row, int col);
cell **decide_I_to_RorD(cell **grid, int row, int col);
cell **decide_D_to_Empty(cell **grid, int row, int col);
void saveSEIRD(FILE *seirdFilePointer, unsigned long currentDay, unsigned long numS, unsigned long numI, unsigned long numR, unsigned long numD);


#endif
