#include <stdio.h>
#include "infection.h"
#include "timer.h"
#include <time.h>
#include <stdlib.h>
#include <pthread.h>

// main function
int main(int argc, char *argv[]) {


	/* for the timer.h file, which takes in the start time, finish time, and then we subtract to see elapsed */
	double finish, start;

	const unsigned long WRITEOUT_INTERVAL = TOTAL_EVOLUTIONS / 10;
    /* get the time at the start of the program */
    GET_TIME(start);

	/* The current day which will be incremented after each loop until totalEvolutions */
	unsigned long currentDay = 0;

    char seirdfilenamebuf[20];
    snprintf(seirdfilenamebuf, sizeof(seirdfilenamebuf), "../data/seird.dat");
    FILE *seirdFilePointer = fopen(seirdfilenamebuf, "w");


	srand(time(NULL));

    unsigned long numS = 0;
    unsigned long numI = 0;
    unsigned long numR = 0;
    unsigned long numE = 0;
    unsigned long numD = 0;

    /* uses the fill function to fill the currentWorld 2D Array */

	// may need to be global for Pthreads
    cell **currentWorld = fillGrid();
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
        numE = 0;
        numD = 0;
        cell **futureWorld = checkGrid(currentWorld);
        CheckCells(currentWorld, &numS, &numE, &numI, &numR, &numD);
		saveSEIRD(seirdFilePointer, currentDay, numS, numE, numI, numR, numD);
		if(currentDay % WRITEOUT_INTERVAL == 0){
			saveCurrentState(currentWorld, currentDay);
		}
        currentWorld = futureWorld;
        currentDay++;
    }
    printGrid(numS, numE, numI, numR, numD);
    /* Here we deallocate the memory and nullify with messages below to tell of where we are in the program */
    currentWorld = emptyGrid(currentWorld);
    printf("Successfully freed memory and nullified currentWorld \n");
    /* Check if currentWorld is actually empty */
    printf("This should print nothing \n");
    /* Get current time */
    fclose(seirdFilePointer);
    GET_TIME(finish);
    /* Get elapsed time and print to screen before finish */
    double elapsed = finish - start;
    printf("Elapsed time: %f seconds\n", elapsed);
    return 0;
}