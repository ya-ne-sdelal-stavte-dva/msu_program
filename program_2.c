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
        printf("Write your number: ");
        scanf("%lf", &x);
        printf("Answer is %d", last_same_x(f, x));
        return 0;
    }

}
