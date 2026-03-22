#include<stdio.h>
int main()
{
	int i,t=0, a[30] = { 1,1 };
	for (i = 2; i < 30; i++)
	{
		a[i] = a[i - 2] + a[i - 1];
	}
	for (i = 0; i < 30; i++)
	{
		printf("%d\t", a[i]);
		t++;
	if (t % 5 == 0)
		printf("\n");
	}
	printf("%d\n", sizeof(a));
	printf("%d\n", sizeof(a) / sizeof(a[0]));
	printf("\n");
	return 0;
}