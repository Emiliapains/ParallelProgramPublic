#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"
void saveSEIRD(FILE *seirdFilePointer, unsigned long currentDay, unsigned long numS, unsigned long numE, unsigned long numI, unsigned long numR, unsigned long numD){
    fprintf(seirdFilePointer, "%ld %ld %ld %ld %ld %ld \n", currentDay, numS, numE, numI, numR, numD);
}