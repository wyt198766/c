#include<stdio.h>
int main()
{
	int c(int i);
	int n;
	scanf("%d", &n);
	printf("%d\n", c(n));
	return 0;
}
int c(int i)
{
	if (i == 1 || i == 0)
		return 1;
	else
		return i * c(i - 1);
}