all: program_5.o local.o
	gcc program_5.o local.o && rm *.o && ./a.out
program_5.o: program_5.c bib.h
	gcc -c program_5.c
local_5.o: local.c bib.h
	gcc -c local.c 
