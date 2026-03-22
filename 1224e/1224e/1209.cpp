#include<stdio.h>
int main()
{
	int a[5], k, t;
	for (int i = 0; i < 5; i++)
	{
		scanf("%d", &a[i]);
	}
	for (int m = 0; m <= 3; m++)
	{
		k = m;
		for (int n = m + 1; n < 4; n++)
		{
			if (a[n] < a[k])
				k = n;
		}
		if (k != m)
		{
			t = a[k];
			a[k] = a[m];
			a[m] = t;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		printf("%d\t", a[i]);
	}
	return 0;
}