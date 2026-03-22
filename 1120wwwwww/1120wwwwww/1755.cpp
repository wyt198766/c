#include<stdio.h>
int main()
{
	int pow(int n, int k);
	int a, b;
	scanf_s("%d %d", &a, &b);
	printf("%d的%d次方等于%d\n",a, b, pow(a, b));
}
int pow(int n, int k)
{
	if (k == 0)
		return 1;
	else
		return n * pow(n, k - 1);
}