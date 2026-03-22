#include<stdio.h>
int main()
{
	int i, j, t, k, a[10]={0}, n;
	printf("n:");
	scanf("%d", &n);
	printf("\nPlease enter %d number!\n",n);
	for (i = 0; i < n; i++)
	{
		scanf("%d",& a[i]);
	}
	for (i = 0; i <= n - 2; i++)
	{
		k = i;
		for (j = i + 1; j <= n - 1; j++)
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
	for (i = 0; i < n; i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}