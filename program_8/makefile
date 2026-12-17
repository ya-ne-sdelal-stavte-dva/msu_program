all: main.o func.o
	gcc main.o func.o && rm *.o && ./a.out
main.o: main.c bib.h
	gcc -c main.c
func.o: func.c bib.h
	gcc -c func.c
