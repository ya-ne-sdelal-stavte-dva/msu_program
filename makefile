all: program4.o max_seq.o
	gcc program4.o max_seq.o -lm && rm *.o && ./a.out

program4.o: program4.c bib.h
	gcc -c program4.c

max_seq.o: max_seq.c bib.h
	gcc -c max_seq.c
