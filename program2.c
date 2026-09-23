#include <stdio.h>

int last_same_x(FILE *f, double x);
int last_same_x(FILE *f, double x)
{
    double current = 0.;
    int count = 1, number = 0;
    if (fscanf(f, "%lf", &current) != 1)
    {
        printf("File is empty");
        return 0.;
    }
    while (fscanf(f, "%lf", &current) == 1)
    {
        count += 1;
        if (current == x) number = count;
    }
    return number;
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
        printf("Write your number: ");
        scanf("%lf", &x);
        printf("Answer is %d", last_same_x(f, x));
        return 0;
    }

}
