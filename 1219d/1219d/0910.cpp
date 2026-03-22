#include<stdio.h>
int main()
{
	int i,a[5] = { 1,2,3,4,5 };
	for(i=0;i<5;i++)
	{
		a[i] *= 2;
	}
	for (i = 0; i < 5; i++)
	{
		printf("%d\t", a[i]);
	}
	printf("\n");
	return 0;
}