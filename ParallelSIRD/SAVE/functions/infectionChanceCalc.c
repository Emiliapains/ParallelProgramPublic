#include <stdio.h>
#include <stdlib.h>
#include "../infection.h"

/* Calculation function that takes in number of neighbors and preforms a calculation of
* basicInfectivityChance(.79) plus infectivityMultiplierChance(0.02) times the number of neighbors
 * this calculation is then assigned to double (64-bit floating number) infectionChance
 * and is then returned
 */
double infectionChanceCalc(int neighbors) {
        double infectionChance = BASIC_INFECTIVITY_CHANCE + INFECTIVITY_MULTIPLIER_CHANCE * neighbors;
        return infectionChance;
}