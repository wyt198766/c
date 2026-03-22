#include<stdio.h>
int main()
{
	int a, b,c,t;
	scanf("%d %d", &a, &b);
	c = a % b;
	t = a * b;
	while (c)
	{
		a = b;
		b = c;
		c = a % b;
	}
	printf("最大公约数是%d\n的最小公倍数是%d\n",b,t/b);
	return 0;
}