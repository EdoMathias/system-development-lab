/*
    square_and_cube.c
    
    Purpose:

    Method:

    Input:

    Output:
*/

#include <stdio.h>
#include <stdlib.h>
#include "calc_ops.h"
#include "num_handler.h"

int main(void) {
    int number;
    long square;
    long cube;

    int *array = NULL;
    int size = 0;
    int capacity = 0;

    printf("Please enter a number: ");

    while (readNumber(&number)) {
        if (!saveNumber(number, &array, &size, &capacity)) {
            printf("Error: not enough memory\n");
            free(array);
            return 1;
        }

        printf("\nEntered number: %d\n", number);

        calcSquareAndCube(number, &square, &cube);

        printf("\n--- Results from Function ---\n");
        printf("Square: %ld\n", square);
        printf("Cube: %ld\n", cube);

        printf("\n--- Results from Macros ---\n");
        printf("SQUARE macro result: %ld\n", SQUARE((long)number));
        printf("CUBE macro result: %ld\n", CUBE((long)number));
    }

    printNumbers(array, size);
    free(array);

    return 0;
}