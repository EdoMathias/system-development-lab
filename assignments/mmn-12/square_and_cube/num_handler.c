#include <stdio.h>
#include <stdlib.h>
#include "num_handler.h"

/* Numbers as input are decimal */
#define BASE 10

/* Initial size of the dynamic array */
#define ARRAY_INITIAL_CAPACITY 4

/* How much the array grows when full */
#define ARRAY_GROWTH_FACTOR 2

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