#include<stdio.h>
int main()
{
	int n = 0;
	for (int i = 0; i <= 100; i += 2)
	{
		n = n + i;
	}
	printf("n=%d\n", n);
	return 0;
}