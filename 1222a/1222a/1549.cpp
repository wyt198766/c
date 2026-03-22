#include<stdio.h>
#include<math.h>
int main()
{
	int k,i = 101, j = 2;
	for (; i < 200; i++, i++)
	{
		k = sqrt(i);
		for (; j <= k; j++)
		{
			if (i % j == 0)
				break;
		}
		if (j > k)
			printf("%d ", i);
	}
	return 0;
}