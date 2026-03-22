#include<stdio.h>
int main()
{
	int i, n;
	i = 2;
	n = 1;
	do
	{
		n = n + i;
		i++;
	} while (i <= 100);
	printf("n=%d\n", n);
	return 0;
}