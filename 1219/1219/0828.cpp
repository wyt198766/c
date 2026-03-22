#include<stdio.h>
#include<math.h>
int main()
{
	int i, j,k,t=0;
	for (i = 101; i < 200; i += 2)
	{
		k = sqrt(i);
		for (j = 2; j <= k; j++)
		{
			if (i % j == 0)
				break;
		}
			if (j > k)
			{
				printf("%d\t", i);
				t++;
			if (t % 5 == 0)
				printf("\n");
		}
	}
	printf("\n");
	return 0;
}