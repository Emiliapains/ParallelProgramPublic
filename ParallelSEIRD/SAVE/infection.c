#include <stdio.h>
#include "infection.h"
#include "timer.h"
#include <time.h>
#include <stdlib.h>


/* for the timer.h file, which takes in the start time, finish time, and then we subtract to see elapsed */
double elapsed, finish, start;

/* Definition of CELL type with a character type named 'state'
 * below which we have three counters which will hold values for each cell so EG when a Susceptible cell becomes
 * exposed counterE_to_I will be given the value of 1 which will increment each evolution
 *
 * counterR_to_S is currently not used yet but that will be 7 days probably
 */

/* Declaration of 2D Array current and futureWorld*/
CELL **currentWorld;
CELL **futureWorld;


/* The current day which will be incremented after each loop until totalEvolutions */
unsigned long currentDay = 0;

/* Declaration of variables for the SEIRD program */
unsigned long numberOfSusceptible = ROWS * COLS - 1;
unsigned long numberOfInfected = 1;
unsigned long numberOfRecovered = 0;
unsigned long numberOfExposed = 0;
unsigned long numberOfDead = 0;
// main function
int main(void) {
    /* get the time at the start of the program */
    GET_TIME(start);
    /* uses the fill function to fill the currentWorld 2D Array */
    currentWorld = fillGrid();
    /* While currentDay is less than macro TOTAL_EVOLUTIONS the program should
     * print out the current day so the first day will be 0 because C magic
     * fill futureWorld with checkGrid using currentWorld as a Param
     * save CurrentWorld to file
     * assign futureWorld to currentWorld
     * printGrid to standard output
     * increment day
     */
    while (currentDay <= TOTAL_EVOLUTIONS) {
        printf("Current day is %ld\n", currentDay);
        futureWorld = checkGrid(currentWorld);
        saveCurrentState(currentWorld);
        currentWorld = futureWorld;
        CheckCells(currentWorld);
        printGrid(currentWorld);
        currentDay++;
    }
    /* Here we deallocate the memory and nullify with messages below to tell of where we are in the program */
    currentWorld = emptyGrid(currentWorld);
    printf("Successfully freed memory and nullified currentWorld \n");
    /* Check if currentWorld is actually empty */
    printGrid(currentWorld);
    printf("This should print nothing \n");
    /* Get current time */
    GET_TIME(finish);
    /* Get elapsed time and print to screen before finish */
    elapsed = finish - start;
    printf("Elapsed time: %f seconds\n", elapsed);
    return 0;
}
