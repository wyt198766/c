#include<stdio.h>
int main()
{
	int i=0, j=0, k=0, a[10];
	for (int m = 0; m < 10; m++)
	{
		scanf("%d", &a[m]);
	}
	for (int n = 0; n < 10; n++)
	{
		if (a[n] > 0)
			i++;
		else
		{
			if (a[n] < 0)
				j++;
			else
				k++;
		}
	}
	printf("正数:%d\n负数:%d\n0:%d\n", i, j, k);
	return 0;
}