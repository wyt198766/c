#include<stdio.h>
int main()
{
	int a[10] = { 124,6546,6546,4532,5345,453,545,535,545,145 };
	for (int *i = a; i < a+10; i++)
	{
		printf("%d\t", *i);
	}
	printf("\n");
	return 0;
}