#include<stdio.h>
int main()
{
	float i = 2.0, j = 1.0, sum = 0.0, term;
	term = i / j;
	for (int k = 1; k <= 20; k++)
	{
		sum += term;
		i = i + j;
		j = i;
		term = i / j;
	}
	printf("Sum=%5.2f\n", sum);
	return 0;
}