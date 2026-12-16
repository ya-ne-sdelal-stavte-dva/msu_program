
#include "bib.h"

double *read_array(FILE *f, int *len)
{
    int capacity = 10;
    double current;
    double *arr;

    *len = 0;

    arr = (double *)malloc(capacity * sizeof(double));


    while (fscanf(f, "%lf", &current) == 1)
    {
        if (*len == capacity)
        {
            capacity *= 2;

            arr = (double *)realloc(arr, capacity * sizeof(double));

        }

        arr[(*len)++] = current;
    }

    return arr;
}

