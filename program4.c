#include "bib.h"

int main(void)
{
    FILE *f = fopen("input_data.txt", "r");
    if (f == NULL)
    {
        printf("File error");
        return -1;
    }
    else
    {
        double x;
        printf("Sum of the max sequence: ");
        printf("%lf", max_seq(f));
        return 0;
    }

}
