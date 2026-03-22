#include<stdio.h>
int main()
{
	int a[40] = { 0,1};
	int i;
	for(i=3;i<40;i++)
	{
		a[i] = a[i - 1] + a[i - 2];
	}
	for (i = 0; i < 40; i++)
	{
		if (a[i] % 5 == 0)
			printf("\n");
		printf("%18d", a[i]);
	}
	printf("\n");
	return 0;
}