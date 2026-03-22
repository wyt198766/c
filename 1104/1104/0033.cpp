#include<stdio.h>
int main()
{
	int wyt(int a, int b);
	int www(int c, int d);
	int s, t, r, u;
	scanf_s("%d %d", &s, &t);
	r = wyt(s, t);
	u = www(s, t);
	printf("最大公约数是%d\n最小公倍数是%d\n",r,u);
	return 0;
}
int wyt(int a, int b)
{
	int z;
	z = a % b;
	while (z != 0)
	{
		a = b;
		b = z;
		z = a % b;
	}
	return b;
}
int www(int c, int d)
{
	int j, k;
	k = wyt(c, d);
	j = c * d / k;
	return j;
}