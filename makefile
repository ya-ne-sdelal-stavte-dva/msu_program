all: program_2.o last_same_x_func.o
	gcc program_2.o last_same_x_func.o && rm *.o && ./a.out

program_2.o: program_2.c bib.h
	gcc -c program_2.c

last_same_x_func.o: last_same_x_func.c bib.h
	gcc -c last_same_x_func.c
