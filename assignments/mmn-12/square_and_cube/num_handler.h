#ifndef NUM_HANDLER_H
#define NUM_HANDLER_H

/* 
    Reads the next integer from stdin into *number.
    Returns 1 if a number was read, and 0 if the input ended.
*/
int readNumber(int *number);

/* 
    Saves a number to the dynamic array.
    The array grows if it is full.
    Returns 1 on success, or 0 if there is not enough memory.
*/
int saveNumber(int number, int **array, int *size, int *capacity);

/* Prints the size numbers in array as [a, b, c]. */
void printNumbers(const int *array, int size);

#endif