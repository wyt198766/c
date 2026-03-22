#include<stdio.h>
int main()
{
	int m, n, c,t;
	scanf_s("%d %d", &m, &n);
	c = m % n;
	t = m * n;
	while (c != 0)
	{
		m = n;
		n = c;
		c = m % n;
	}
	printf("最大公约数是%d\n",n);
	printf("最小公倍数是%d\n", t / n);
	return 0;
}