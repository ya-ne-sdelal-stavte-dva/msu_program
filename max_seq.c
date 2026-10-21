#include "bib.h"


double max_seq(FILE *f)
{
	double a;
    if (fscanf(f, "%lf", &a) != 1)
    {
        printf("File is empty");
        return 0.;

    }
	double current = a, best = a;
    while (fscanf(f, "%lf", &a) == 1)
    {
        current = fmax(current + a, a);
		if (current > best) best = current;
    }
    return best;
}
