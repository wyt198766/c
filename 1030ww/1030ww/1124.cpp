#include<stdio.h>
int main()
{
	int i;
	for (i = 1; i <= 20; i++)
	{
		printf("*");
		if (i % 5 == 0)
		{
			printf("\n");
		}
		if (i==5)
		{
			printf(" ");
		}
		if (i == 10)
		{
			printf("  ");
		}
		if (i == 15)
		{
			printf("   ");
		}

	}
	return 0;
}