#include "bib.h"

int main(void)
{   int count;
    unsigned int x;
    scanf("%u", &x);
    count = check_even_ones(x);
    if (count % 2 == 0) printf("EVEN\n");
    else printf("NOT EVEN\n");
    
    return 0;
}
