
#include "bib.h"

int remove_elements(double *arr, int n)
{
    int i = 0;
    int k = 0;

    while (i < n)
    {
        if (i > 0 && i < n - 1 &&
            arr[i] < arr[i - 1] && arr[i] < arr[i + 1])
        {
            i++;
        }
        else
        {
            arr[k] = arr[i];
            k++;
            i++;
        }
    }

    return k;
}

