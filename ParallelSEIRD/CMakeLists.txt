cmake_minimum_required(VERSION 3.30)
project(ParallelSEIRD)

set(CMAKE_C_STANDARD 11)

add_executable(ParallelSEIRD infection.c
        functions/CheckCells.c
        functions/checkGrid.c
        functions/decide_D_to_Empty.c
        functions/decide_I_to_RorD.c
        functions/decide_S_to_E.c
        functions/decide_E_to_I.c
        functions/emptyGrid.c
        functions/fillGrid.c
        functions/infectionChanceCalc.c
        functions/printGrid.c
        functions/saveCurrentState.c
        functions/saveSEIRD.c)
