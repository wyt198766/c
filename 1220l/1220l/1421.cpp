#include<stdio.h>
int main()
{
	void reverse(int* s, int n);
	int a[10];
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &a[i]);
	}
	for (int i = 0; i < 10; i++)
	{
		printf("%d\t", a[i]);
	}
	printf("\n");
	reverse(a, 10);
	for (int i = 0; i < 10; i++)
	{
		printf("%d\t", a[i]);
	}
	printf("\n");
	return 0;
}
void reverse(int* s, int n)
{
	int t,*j=s+(n-1);
	for (int* i = s; i <j; i++,j--)
	{
		t = *i;
		*i = *j;
		*j = t;
	}
}