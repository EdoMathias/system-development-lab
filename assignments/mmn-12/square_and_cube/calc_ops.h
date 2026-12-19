#ifndef CALC_OPS_H
#define CALC_OPS_H

/* Macro for calculating square of x */
#define SQUARE(x) ((x) * (x))

/* Macro for calculating cube of x */
#define CUBE(x) ((x) * (x) * (x))

/*
    Calculates the square and cube of a given number.
    The result of square goes to *square, and cube to *cube.
*/
void calcSquareAndCube(int number, long *square, long *cube);

#endif