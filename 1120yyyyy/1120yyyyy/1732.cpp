#include<stdio.h>
int main()
{
	int sum(int n);
	int i;
	scanf_s("%d", &i);
	printf("sum=%d\n", sum(i));
	return 0;
}
int sum(int n)
{
	if (n == 1)
		return 1;
	else
		return n + sum(n - 1);
}