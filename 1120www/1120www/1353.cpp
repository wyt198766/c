#include<stdio.h>
#include<math.h>
int main()
{
	int i,j, k, m = 0;
	for (i = 3; i <= 1000; i=i+2)
	{
		k = sqrt(i);
		for (j = 2; j <= k; j++)
		{
			if (i % j == 0)
				break;
		}
		if (j > k)
		{
			printf("%d ", i);
			m++;
		}
		if (m % 5 == 0)
			printf("\n");
	}
	printf("\n");
	return 0;
}