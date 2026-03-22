#include<stdio.h>
int main()
{
	int i, j,t;
	for (i = 1; i <= 4; i++)
	{
		for (j = 1; j <= 5; j++)
		{
			t = i * j;
			printf("%d\t", t);
		}
		printf("\n");
	}
	return 0;
}