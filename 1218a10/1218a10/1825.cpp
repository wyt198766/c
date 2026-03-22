#include<stdio.h>
#include<math.h>
int main()
{
	int k,count=0;
	for (int i = 101; i <= 200; i += 2)
	{
		k = (int)sqrt(i);
		int j;
		for (j = 2; j <= k; j++)
		{
			if (i % j == 0)
				break;
		}
			if (j > k)
			{
				printf("%d\t", i);
				count++;
			if (count % 5 == 0)
				printf("\n");
		}
	}
	printf("\n");
	return 0;
}