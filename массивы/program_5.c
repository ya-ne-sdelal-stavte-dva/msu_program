#include "bib.h"

int main(void)
{   
    int capacity = 10;
    int n = 0;
    double x;
    double *a;

    FILE *f = fopen("input_data.txt", "r");

    if (f == NULL)
    {
        printf("File error\n");
        return 1;
    }

    a = (double *)malloc(capacity * sizeof(double));

    while (fscanf(f, "%lf", &x) == 1)
    {
        if (n == capacity)
        {
            capacity *= 2;

            a = (double *)realloc(a, capacity * sizeof(double));
        }
        a[n] = x;
        n++;
    }


    n = replace_local_minima(a, n);
    printf("New array: ");

    for (int i = 0; i < n; i++)
        printf("%.6g ", a[i]);

    printf("\nNumber of elements: %d\n", n);

    free(a);

    return 0;
}

