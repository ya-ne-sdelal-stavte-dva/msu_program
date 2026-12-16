#include "bib.h"

int replace_equal(double *a, int n)
{
    int i = 0;
    int j;
    int k = 0;

    while (i < n)
    {
        j = i;

        while (j + 1 < n && fabs(a[j + 1] - a[i]) < 1e-9)
        {
            j++;
        }

        a[k] = a[i];
        k++;

        i = j + 1;
    }

    return k;
}

