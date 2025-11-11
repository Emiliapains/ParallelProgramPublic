/* Function to print the grid*/
void printGrid(CELL **grid) {
    /* Checks if the grid is null, should never be the case until the EmptyGrid function is called */
    if (grid == NULL) {
        return;
    }
    /* To be called when the simulation is small for example 10x10, otherwise it REALLY screws with the program in terms of time to completion */
    if (PRINT_GRID == 1) {
        for (int i = 0; i < ROWS; i++) {
            if (i == 0) {
                printf("[%d] ", i + 1);
            } else {
                printf("\n[%d] ", i + 1);
            }
            for (int j = 0; j < COLS; j++) {
                printf("%c", grid[i][j].state);
            }
        }
        printf("\n\n");
    }
    /* Prints out numbers of SEIRD */
    printf("Number of Susceptible: %ld \n", numberOfSusceptible);
    printf("Number of Exposed: %ld \n", numberOfExposed);
    printf("Number of Infected: %ld \n", numberOfInfected);
    printf("Number of Recovered: %ld \n", numberOfRecovered);
    printf("Number of Dead: %ld \n\n", numberOfDead);
}