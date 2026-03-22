#include<stdio.h>
int main()
{
	int a, b, c,t,s;
	scanf("%d %d", &a, &b);
	s = a * b;
	c = a % b;
	while (c)
	{
		a = b;
		b = c;
		c = a % b;
	}
	t = b;
	printf("最大公约数为%d\n最小公倍数为%d\n", t, s / t);
	return 0;
}