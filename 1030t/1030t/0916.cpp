#include<stdio.h>
int main()
{
	int a[3][4] = { {56,34,22,77},{90,45,23,13},{79,54,78,46} };
	int b[4][3], i, j;
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 4; j++)
			b[j][i] = a[i][j];
	}
	printf("a:\n");
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 4; j++)
			printf("%5d", a[i][j]);
		printf("\n");
	}

	printf("b:\n");
	for(i=0;i<4;i++)
	{
		for (j = 0; j < 3;j++)		
			printf("%5d", b[i][j]);
		printf("\n");
		}
	
	return 0;
}