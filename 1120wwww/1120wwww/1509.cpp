#include<stdio.h>
int main()
{
	int a[3][4] = { {1,2,3,4},{9,8,7,6},{-10,10,-5,2} };
	int max, i, j, x = 0, y = 0;
	max = a[0][0];
	for (i = 0; i < 3; i++)
	{
		for (j = 0; j < 4; j++)
		{
			if (a[i][j] > max)
			{
				max = a[i][j];
				x = i;
				y = j;
			}
		}
	}
	printf("max=%d\nx=%d\ny=%d\n",max,x,y);
	return 0;
}