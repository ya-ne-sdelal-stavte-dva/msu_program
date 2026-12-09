#include "bib.h"

int replace_local_minima(double * a, int n)
{
    int i = 0;
    int k = 0;
    int j, left, right;

    double min = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] < min) min = a[i];
    }



    while (i < n)
    {
        j = i;

        while (j + 1 < n && fabs(a[j + 1] - a[i]) < 1e-9)
            j++;

        left = (i == 0 || a[i - 1] > a[i]);
        right = (j == n - 1 || a[j + 1] > a[j]);

        if (left && right)
        {
            a[k] = min;
            k++;
        }
        else
        {
            for (int t = i; t <= j; t++)
            {
                a[k] = a[t];
                k++;
            }
        }

        i = j + 1;
    }

    return k;
}







