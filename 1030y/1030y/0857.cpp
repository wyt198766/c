#include<stdio.h>
int main()
{
	int r, u, t;
	int a[8] = { 80,35,65,76,57,63,67,88 };
	for (r = 0; r < 8; r++)
	{
		printf("%d ", a[r]);
	}
	printf("\n");
	for(u=0;u<7;u++)
		for(r=0;r<7-u;r++)
	{
		if (a[r] > a[r + 1])
		{
			t = a[r];
			a[r] = a[r +1];
			a[r + 1] = t;
		}
	}
	for (r = 0; r < 8; r++)
	{
		printf("%d ", a[r]);
	}
}