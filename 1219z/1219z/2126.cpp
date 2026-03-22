#include<stdio.h>
int main()
{
	int max(int x, int y);
	int a[10], i, m, j=1;
	m = a[0];
	for (i = 0; i < 10; i++)
	{
		scanf("%d", &a[i]);
		if (max(a[i], m) > m)
		{
			m = a[i];
			j = i + 1;
		}
	}
	printf("%d\n%d\n", m, j);
	return 0;
}
	int max(int x, int y)
	{
		return (x > y) ? x : y;
	}
