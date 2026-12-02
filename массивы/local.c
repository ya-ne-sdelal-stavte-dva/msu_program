#include "bib.h"

void local(FILE *f)
{
    int len = 0, capacity = 15;
    double current;
    double minn;
    double *arr;
    double prev;

    arr = (double *)malloc(capacity * sizeof(double));
    
    while (fscanf(f, "%lf", &current) == 1)
	{
		if (len == capacity)
		{
			capacity *= 2;
			arr = (double *)realloc(arr, capacity * sizeof(double));
			
		}
		arr[len++] = current;
	
	}
	minn = arr[0];
	for (int i = 1; i < len; i++)
	{
		if (arr[i] < minn) minn = arr[i];
		
	}
	
	if (arr[0] >= arr[1])
	{
		printf("%lf\n", minn);
	}
	else
	{
		printf("%lf\n", arr[0]);
	}
	for (int i = 1; i < len - 1; i++)
	{
		if (arr[i] <= arr[i - 1] && arr[i] <= arr[i + 1])
		{
			printf("%lf\n", minn);
		}
		else
		{
			printf("%lf\n", arr[i]);

		}
	}
	if (arr[len - 1] <= arr[len - 2])
	{
		printf("%lf\n", minn);

	}
	else
	{
		printf("%lf\n", arr[len - 1]);
	}
	printf("%d", len);
	free(arr);
}


















