#include<stdio.h>
int main()
{
	int i,m,n, s=0,t = 0, a[] = { 23,13124,41321,1243,123,13,4,4144,141,4124,1434,124,2124,1324,344,3,32,2,1,3,432,421,422,43,33,32,4,32,4,2,4,2,4,214,242,2144,244 };
	int len = sizeof(a) / sizeof(a[0]);
	n = len / 2;
	for (i = 0; i < len; i++)
	{
		printf("%d\t", a[i]);
		t++;
		if (t % 5 == 0)
			printf("\n");
	}
	printf("\n");
	printf("--------------------");
	printf("\n");
	for (i = 0; i < n; i++)
	{
		m = a[i];
		a[i] = a[len - i - 1];
		a[len - i - 1] = m;
	}
	for (i = 0; i < len; i++)
	{
		printf("%d\t", a[i]);
		s++;
		if (s % 5 == 0)
			printf("\n");
	}
	printf("\n");
	return 0;
}