#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

/* Calculation function that takes in number of neighbours and preforms a calculation of
* basicInfectivityChance(.79) plus infectivityMultiplierChance(0.02) times the number of neighbours
 * this calculation is then assigned to double (64-bit floating number) infectionChance
 * and is then returned
 */
double infectionChanceCalc(int neighbours) {
        double infectionChance = BASIC_INFECTIVITY_CHANCE + INFECTIVITY_MULTIPLIER_CHANCE * neighbours;
        return infectionChance;
}
