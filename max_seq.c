#include "bib.h"


int max_seq(FILE *f)
{
    double current = 0., best = 0.;
    if (fscanf(f, "%lf", &current) != 1)
    {
        printf("File is empty");
        return 0.;
    }
    while (fscanf(f, "%lf", &current) == 1)
    {
        count += 1;
        if (fabs(current - x) < eps) number = count;
    }
    return number;
}
