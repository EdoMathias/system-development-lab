square_and_cube: square_and_cube.o calc_ops.o num_handler.o
	gcc -ansi -Wall -pedantic -g square_and_cube.o calc_ops.o num_handler.o -o square_and_cube

square_and_cube.o: square_and_cube.c calc_ops.h num_handler.h
	gcc -c -ansi -Wall -pedantic -g square_and_cube.c -o square_and_cube.o

calc_ops.o: calc_ops.c calc_ops.h
	gcc -c -ansi -Wall -pedantic -g calc_ops.c -o calc_ops.o

num_handler.o: num_handler.c num_handler.h
	gcc -c -ansi -Wall -pedantic -g num_handler.c -o num_handler.o