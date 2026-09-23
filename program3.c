#include <stdio.h>

int is_geom(FILE *f);
int is_geom(FILE *f)
{
    double current = 0., pre = 0., next = 0., diff;
    int flag = 0;
    if ((fscanf(f, "%lf", &pre) != 1) || (fscanf(f, "%lf", &current) != 1))
    {
        printf("File is empty");
        return 0.;
    }
    while (fscanf(f, "%lf", &next) == 1)
    {
        diff = current / pre;
        if (diff == next / current)
        {
            flag = 1;
            pre = current;
            current = next;
        }
        else
        {
            break;
        }
    }
    return flag;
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
        printf("If a sequence is geometric progression, answer is 1, else - 0\nThe answer is ");
        printf("%d", is_geom(f));
        return 0;
    }

}

