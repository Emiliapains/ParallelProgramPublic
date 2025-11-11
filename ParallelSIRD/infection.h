#ifndef INFECTION_H
#define INFECTION_H

/*  */
#define ROWS 100
#define COLS 100

#define TOTAL_EVOLUTIONS 1000

/* Minimizes IO stress
* example: currentDay, we use modulus with WRITEOUT_INTERVAL (100) and if the answer equals 0 without remainder
* we allow the program to call on saveSEIRD and saveCurrentState */
#define WRITEOUT_INTERVAL 100

/* The basic infectivity chance for a cell to become infected or expose */
#define BASIC_INFECTIVITY_CHANCE 0.79

/* A multiplier based on the number of infective or dead neighbours a susceptible cell has */
#define INFECTIVITY_MULTIPLIER_CHANCE 0.02

/* Macro which defines the chance to turn an infected cell into a dead cell */
#define MORTALITY_RATE 0.5

//infection chance calculation define
double infectionChanceCalc(int neighbors);

/* Definition of cell type with a character type named 'state'
 * below which we have three counters which will hold values for each cell so EG when a Susceptible cell becomes
 * exposed counterE_to_I will be given the value of 1 which will increment each evolution
 * counterR_to_S is currently not used yet but that will be 7 days probably
 * counterD_to_Empty is also not used, it's implemented but it ran into ~issues~
 */
typedef struct cell {
    char state;
    int counterI_to_R;
    int counterR_to_S;
    int counterD_to_Empty;
} cell;

/*Return function declaration named "fillGrid" which takes in no parameters and returns a 2D Array of type cell */
cell **fillGrid(void);

/* Prints a summary of the currentWorld, used to be called every day but now is only called at end of loop*/
void printGrid(unsigned long numS, unsigned long numI, unsigned long numR, unsigned long numD);

/* Save the current world to disk, used to run every loop but that was IO intensive and made the program take
 * 13 times longer */
void saveCurrentState(cell **grid, unsigned long day);

/* Frees memory allocation then sets the grid to null before returning */
cell **emptyGrid(cell **grid);

/* Checks cell by cell, and increments the counters for the program for use in printGrid and saveSIRD*/
void CheckCells(cell **grid, unsigned long *ptrToNumS, unsigned long *ptrToNumI, unsigned long *ptrToNumR, unsigned long *ptrToNumD);

/* Checks grid cell by cell and if it finds a cell with a specific state it uses one of two of the below functions */
cell **checkGrid(cell **grid);

/* Uses a for loop to check each surrounding cell for infection row by col
 * IF infective, increment a counter this counter is passed onto infectionChanceCalc to calculate the infection chance
 * which is then returned to a double infectionChoice
 * This is then checked against by using "IF randomNumber is less than infectionChoice" if true, set the current
 * row and col to 'I'.
 */
cell **decide_S_to_I(cell **grid, int row, int col);


cell **decide_I_to_RorD(cell **grid, int row, int col);


cell **decide_D_to_Empty(cell **grid, int row, int col);


void saveSIRD(FILE *seirdFilePointer, unsigned long currentDay, unsigned long numS, unsigned long numI, unsigned long numR, unsigned long numD);

#endif
