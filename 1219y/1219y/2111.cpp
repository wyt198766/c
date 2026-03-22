#include<stdio.h>
int main()
{
	int m(int x, int k);
	int a, b;
	scanf("%d %d", &a, &b);
	printf("%d\n", m(a, b));
	return 0;
}
int m(int x, int k)
{
	if (k == 0)
		return 1;
	else
		return x * m(x, k - 1);
}