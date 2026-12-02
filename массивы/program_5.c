#include "bib.h"


int main(void)
{
    FILE *f = fopen("input_data.txt", "r");
    if (f == NULL)
    {
        printf("Can't open file");
        return -1;

    }
	local(f);
}
