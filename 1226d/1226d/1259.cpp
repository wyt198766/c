#include<stdio.h>
int main()
{
	int a[5] = { 132,431,532,211,563 }, i, j, t;
	int len = sizeof(a) / sizeof(a[0]);
	for (i = 0, j = len - 1; i < j; i++, j--)
	{
		t = a[i];
		a[i] = a[j];
		a[j] = t;
	}
	for (i = 0; i < len; i++)
	{
		printf("%d\t", a[i]);
	}
	return 0;
}