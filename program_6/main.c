#include "bib.h"

int main(void)
{
    FILE *f;
    double *arr;
    int len;


    f = fopen("input_data.txt", "r");

    if (f == NULL)
    {
        printf("File error\n");
        return 1;
    }

    arr = read_array(f, &len);


    if (arr == NULL)
    {
        printf("Error\n");
        return 1;
    }

    len = remove_elements(arr, len);

    for (int i = 0; i < len; i++)
    {
        printf("%g ", arr[i]);
    }

    printf("\n");

    free(arr);

    return 0;
}
