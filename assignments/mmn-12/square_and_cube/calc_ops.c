#include "calc_ops.h"

void calcSquareAndCube(int number, long *square, long *cube) {
    *square = (long)number * number;
    *cube = (long)number * number * number;
}