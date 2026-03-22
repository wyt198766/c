#include<stdio.h>
int main()
{
	int i, n;
	for (i = 1; i <= 100; i++)
	{
		n = i;
		if (i % 3 == 0)
			break;
	}
	printf("%d\n", n);
	return 0;
}