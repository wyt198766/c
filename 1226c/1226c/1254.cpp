#include<stdio.h>
int main()
{
	int m(int x, int k);
	int x, k;
	scanf("%d %d", &x, &k);
	printf("%d\n", m(x, k));
	return 0;
}
int m(int x, int k)
{
	if (k == 0)
		return 1;
	else
		return x * m(x,k-1);
}