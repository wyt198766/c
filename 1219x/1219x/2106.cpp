#include<stdio.h>
int main()
{
	int f(int n);
	int i;
	scanf("%d", &i);
	printf("%d\n", f(i));
	return 0;
}
int f(int n)
{
	if (n == 1 || n == 2)
		return 1;
	else
		return f(n - 1) + f(n - 2);
}