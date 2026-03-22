#include<stdio.h>
int main()
{
	int a[3][4] = { {1,2,3,4},{9,8,7,6},{-10,10,-5,2} }, i, j, p=0 , q =0;
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 4; j++)
		{
			printf("%d\t", a[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	printf("-------------------------------------------");
	printf("\n");
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 4; j++)
		{
			while (a[i][j] > a[p][q])
			{
				p = i;
				q = j;
			}
		}
	}
	printf("%d\n", a[p][q]);
	printf("\n");
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 4; j++)
		{
			while (a[i][j] < a[p][q])
			{
				p = i;
				q = j;
			}
		}
	}
	printf("%d\n", a[p][q]);
	printf("\n");
	return 0;
}