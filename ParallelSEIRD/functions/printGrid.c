#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

/* Function to print the summary of the number of SEIRD at program end*/
void printGrid(unsigned long numS, unsigned long numE, unsigned long numI, unsigned long numR, unsigned long numD) {
	/* Prints out numbers of SEIRD */
    printf("Number of Susceptible: %ld \n", numS);
    printf("Number of Exposed: %ld \n", numE);
    printf("Number of Infected: %ld \n", numI);
    printf("Number of Recovered: %ld \n", numR);
    printf("Number of Dead: %ld \n\n", numD);
}