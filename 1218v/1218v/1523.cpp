#include<stdio.h>
int main()
{
	int n=1;
	for (int i = 2; i <= 100; i++)
	{
		n = n + i;
	}
	printf("n=%d\n", n);
	return 0;
}