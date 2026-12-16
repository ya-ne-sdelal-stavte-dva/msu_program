all: main.o func.o read_array.o
	gcc main.o func.o read_array.o && rm *.o && ./a.out
main.o: main.c bib.h
	gcc -c main.c
func.o: func.c bib.h
	gcc -c func.c
read_array.o: read_array.c bib.h
	gcc  -c read_array.c

