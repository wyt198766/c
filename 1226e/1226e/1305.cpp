#include<stdio.h>
int main()
{
	int a[] = { 3525,225,35,3567,5768,9805,487683,8688,544,7 }, i, j, k,t;
	int len = sizeof(a) / sizeof(a[0]);
	for (i = 0; i < len; i++)
	{
		printf("%d\t", a[i]);
	}
	for (i = 0; i <= len - 2; i++)
	{
		k = i;
		for (j = i + 1; j <= len - 1; j++)
		{
			if (a[j] < a[k])
				k = j;
		}
		if (k != i)
		{
			t = a[k];
			a[k] = a[i];
			a[i] = t;
		}
	}
	printf("\n");
	for (i = 0; i < len; i++)
	{
		printf("%d\t", a[i]);
	}
	return 0;
}