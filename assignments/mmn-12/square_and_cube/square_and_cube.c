/*
    square_and_cube.c
    
    Purpose: Reads integers from stdin until EOF, saves each one in a
    dynamic array, and prints its square and cube, calculated once by a
    function and once by macros.

    Method: Integers are constructed character by character using getchar()
    and saved in a dynamic array. The array's capacity doubles in size using realloc
    whenever it becomes full.
    The square and cube of the integer are calculated using calcSquareAndCube 
    through pointers, and separately using the SQUARE and CUBE macros.
    Once EOF is reached, the array is printed and its memory is released.

    Input: Integers from stdin, keyboard or redirected file, until EOF.
    Assumes valid input, that each number fits in an int, and that its
    square and cube fit in a long.

    Output: Prints each entered number, its square and cube as calculated
    by the function and macros, and all the stored numbers at the end of input.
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