#include<stdio.h>
int main()
{
	int h(int n);
	int i;
	scanf("%d", &i);
	printf("%d\n", h(i));
	return 0;
}
int h(int n)
{
	if (n == 1)
		return 1;
	else
		return n + h(n - 1);
}