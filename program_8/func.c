#include "bib.h"

int check_even_ones(unsigned int x)
{
    int count = 0;
    
    while (x != 0)
    {
        if ((x & 1u) == 1) count++;
        x = x >> 1;
    }
    return count;
}

