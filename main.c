#include <stdio.h>

double greater_or_less(FILE *f);
double greater_or_less(FILE *f)
{

    double first = 0., greater = 0., less = 0., current = 0.;
    if (fscanf(f, "%lf", &first) != 1)
    {
        printf("File is empty");
        return 0.;
    }
    while (fscanf(f, "%lf", &current) == 1)
    {
        if (current > first) greater += 1;
        if (current < first) less += 1;
        
    }  
    return (greater - less);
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
        printf("Greater = '1', Less = '0', Same = '2'\n");
        int answer = 0;
        double result = greater_or_less(f);
        if (result > 0.) answer = 1;
        if (result == 0.) answer = 2;
        printf("Answer is %d", answer);
        return 0;
    }
}
