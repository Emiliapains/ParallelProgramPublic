#ifndef INFECTION_H
#define INFECTION_H

/*
 *
 */
#define ROWS 1000
#define COLS 1000
/*
 *
 */
#define TOTAL_EVOLUTIONS 7500

#define THREAD_NUMBER 10
/* Minimizes IO stress
* example: currentDay, we use modulus with WRITEOUT_INTERVAL (100) and if the answer equals 0 without remainder
* we allow the program to call on saveSEIRD and saveCurrentState */

// Removed as of 10/11/2025, wanted to make it dynamic based on the amount of evolutions
// #define WRITEOUT_INTERVAL 100
/* The basic infectivity chance for a cell to become infected or expose */
#define BASIC_INFECTIVITY_CHANCE 0.79
/* A multiplier based on the number of infective or dead neighbours a susceptible cell has */
#define INFECTIVITY_MULTIPLIER_CHANCE 0.02
/* Macro which defines the chance to turn an infected cell into a dead cell */
#define MORTALITY_RATE 0.5

//infection chance calculation declaration
double infectionChanceCalc(int neighbors);

/* Definition of cell type with a character type named 'state'
 * below which we have three counters which will hold values for each cell so EG when a Susceptible cell becomes
 * exposed counterE_to_I will be given the value of 1 which will increment each evolution
 *
 * counterR_to_S is currently not used yet but that will be 7 days probably
 * counterD_to_Empty is also not used, it's implemented but it ran into ~issues~
 */
typedef struct cell {
    char state;
    int counterE_to_I;
    int counterI_to_R;
    int counterR_to_S;
    int counterD_to_Empty;
} cell;

/*Return function declaration named "fillGrid" which takes in no parameters and returns a 2D Array of type cell */
cell **fillGrid(void);

cell **emptyGrid(cell **grid);
// Redundant function declaration by way of new decision functions
// cell **makeDecisions(cell **grid, int row, int col);

/* Save the current world to disk, used to run every loop but that was IO intensive and made the program take
 * 13 times longer */
void printGrid(unsigned long numS, unsigned long numE, unsigned long numI, unsigned long numR, unsigned long numD);


void saveCurrentState(cell **grid, unsigned long day);


void CheckCells(cell ***grid, unsigned long *ptrToNumS, unsigned long *ptrToNumE, unsigned long *ptrToNumI, unsigned long *ptrToNumR, unsigned long *ptrToNumD);


void checkGrid(cell ***grid, cell ***futureWorld);


void decide_S_to_E(cell ***grid, int row, int col);


void decide_E_to_I(cell ***grid, int rows, int cols);


void decide_I_to_RorD(cell ***grid, int row, int col);


void decide_D_to_Empty(cell ***grid, int row, int col);


vooid saveSEIRD(FILE *seirdFilePointer, unsigned long currentDay, unsigned long numS, unsigned long numE, unsigned long numI, unsigned long numR, unsigned long numD);


#endif
