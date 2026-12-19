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

/* Initial size of the dynamic array */
#define ARRAY_INITIAL_CAPACITY 4

/* How much the array grows when full */
#define ARRAY_GROWTH_FACTOR 2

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

/* 
    Saves a number to the dynamic array.
    The array grows if it is full.
    Returns 1 on success, or 0 if there is not enough memory.
*/
int saveNumber(int number, int **array, int *size, int *capacity);

/* Prints the size numbers in array as [a, b, c]. */
void printNumbers(const int *array, int size);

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

int saveNumber(int number, int **array, int *size, int *capacity) {
    int *bigger;
    int new_capacity;

    if (*size == *capacity) {
        if (*capacity == 0)
            new_capacity = ARRAY_INITIAL_CAPACITY;
        else
            new_capacity = *capacity * ARRAY_GROWTH_FACTOR;

        bigger = realloc(*array, new_capacity * sizeof(int));
        if (bigger == NULL)
            return 0;

        *array = bigger;
        *capacity = new_capacity;
    }

    (*array)[*size] = number;
    (*size)++;
    return 1;
}

void printNumbers(const int *array, int size) {
    int i;

    printf("\nSummary of all numbers saved in the dynamic array:\n[");
    for (i = 0; i < size; i++) {
        if (i > 0)
            printf(", ");
        printf("%d", array[i]);
    }
    printf("]\n");
}