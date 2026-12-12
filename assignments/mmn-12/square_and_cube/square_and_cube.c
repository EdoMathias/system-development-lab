/*
    square_and_cube.c
    
    Purpose:

    Method:

    Input:

    Output:
*/

#include <stdio.h>
#include <stdlib.h>

/* Numbers as input are decimal */
#define BASE 10

/* Macro for calculating square of x */
#define SQUARE(x) ((x) * (x))

/* Macro for calculating cube of x */
#define CUBE(x) ((x) * (x) * (x))

/* 
    Reads the next integer from stdin into *number.
    Returns 1 if a number was read, and 0 if the input ended.
*/
int readNumber(int *number);

/*
    Calculates the square and cube of a given number.
    The result of square goes to *square, and cube to *cube.
*/
void calcSquareAndCube(int number, long *square, long *cube);

int main(void) {

    int number;
    long square;
    long cube;

    printf("Please enter a number: ");


    while (readNumber(&number)) {
        printf("\nEntered number: %d\n", number);

        calcSquareAndCube(number, &square, &cube);
        printf("\n--- Results from Function ---\n");
        printf("Square: %ld\n", square);
        printf("Cube: %ld\n", cube);

        printf("\n--- Results from Macros ---\n");
        printf("SQUARE macro result: %ld\n", SQUARE((long)number));
        printf("CUBE macro result: %ld\n", CUBE((long)number));
    }

    return 0;
}

int readNumber(int *number) {
    int curr_char;
    int value = 0;
    int sign = 1;
    int in_number = 0;

    while ((curr_char = getchar()) != EOF) {
        if (curr_char >= '0' && curr_char <= '9') {
            value = value * BASE + (curr_char - '0');
            in_number = 1;
        } else if (in_number) {
            *number = sign * value;
            return 1;
        } else if (curr_char == '-') {
            sign = -1;
        } else {
            sign = 1;
        }
    }

    if (in_number) {
        *number = sign * value;
        return 1;
    }

    return 0;
}

void calcSquareAndCube(int number, long *square, long *cube) {
    *square = (long)number * number;
    *cube = (long)number * number * number;
}