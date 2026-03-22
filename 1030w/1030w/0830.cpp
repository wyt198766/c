#include<stdio.h>
int main()
{
	int a[10] = { 132,768,644,367,858,376,754,336,566,223 };
	int max=a[0];
	int min=a[0];
	int i;
	for (i = 0; i < 10; i++)
	{
		printf("%d ", a[i]);
	}
	for (i = 0; i < 10; i++)
	{
		if (a[i] > max)
		{
			max = a[i];
		}
	}
	
		for (i = 0; i < 10; i++)
		{
			if (a[i] < min)
			{
				min = a[i];
			}
		}
		printf("max=%d min=%d\n", max,min);
	
	return 0;
}