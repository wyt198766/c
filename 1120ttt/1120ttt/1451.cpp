#include<stdio.h>
int main()
{
	int a[5][6] = { {99,88,77,66,55,44},{11,22,33,44,55,66},{12,23,34,45,56,67},{98,87,76,65,54,43},{54,65,36,86,54,65} };
	int b[6][5], i, j;
	printf("a:\n");
	for(i=0;i<5;i++)
	{ 
		for (j = 0; j < 6; j++)
		{
			printf("%5d", a[i][j]);
			b[j][i]=a[i][j];
		}
			printf("\n");
		}
	printf("b:\n");
	for (i = 0; i < 6; i++)
	{
		for (j = 0; j < 5; j++)
		{
			printf("%5d", b[i][j]);
		}
		printf("\n");
	}
	return 0;
}