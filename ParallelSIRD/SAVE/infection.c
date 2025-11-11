#include <stdio.h>
#include "infection.h"
#include "timer.h"
#include <time.h>
#include <stdlib.h>


/* for the timer.h file, which takes in the start time, finish time, and then we subtract to see elapsed */
double elapsed, finish, start;

/* Definition of cell type with a character type named 'state'
 * below which we have three counters which will hold values for each cell so EG when a Susceptible cell becomes
 * exposed counterE_to_I will be given the value of 1 which will increment each evolution
 *
 * counterR_to_S is currently not used yet but that will be 7 days probably
 */

/* Declaration of 2D Array current and futureWorld*/
cell **currentWorld;
cell **futureWorld;


/* The current day which will be incremented after each loop until totalEvolutions */
unsigned long currentDay = 0;
// main function
int main(void) {
    /* get the time at the start of the program */
    GET_TIME(start);

    char seirdfilenamebuf[20];
    snprintf(seirdfilenamebuf, sizeof(seirdfilenamebuf), "../data/seird.dat");
    FILE *seirdFilePointer = fopen(seirdfilenamebuf, "w");

    srand(time(NULL));

    unsigned long numS = 0;
    unsigned long numI = 0;
    unsigned long numR = 0;
    unsigned long numD = 0;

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
        numS = 0;
        numI = 0;
        numR = 0;
        numD = 0;
        futureWorld = checkGrid(currentWorld);
        CheckCells(currentWorld, &numS, &numI, &numR, &numD);
    	// Evolution 100, WRITEOUT_INTERVAL = 10
		if(currentDay % WRITEOUT_INTERVAL == 0){
			saveSEIRD(seirdFilePointer, currentDay, numS, numI, numR, numD);
			saveCurrentState(currentWorld, currentDay);
		}
        currentWorld = futureWorld;
        currentDay++;
    }
    printGrid(numS, numI, numR, numD);
    /* Here we deallocate the memory and nullify with messages below to tell of where we are in the program */
    currentWorld = emptyGrid(currentWorld);
    printf("Successfully freed memory and nullified currentWorld \n");
    /* Check if currentWorld is actually empty */
    printf("This should print nothing \n");
    /* Get current time */
    fclose(seirdFilePointer);
    GET_TIME(finish);
    /* Get elapsed time and print to screen before finish */
    elapsed = finish - start;
    printf("Elapsed time: %f seconds\n", elapsed);
    return 0;
}
