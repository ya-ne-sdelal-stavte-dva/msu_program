#include <stdio.h>

double max_seq(FILE *f);
double max_seq(FILE *f)
{
    double current, pre;
    if (fscanf(f, "%lf", &pre) != 1)
    {
        printf("File is empty");
        return 0.;
    }
    while (fscanf(f, "%lf", &current) == 1)
    {
        
    }
    return sum;
}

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
