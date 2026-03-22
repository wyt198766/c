#include<stdio.h>
int main()
{
	void reverse(int* s, int n);
	int a[10] = { 354,5135,532,252,54,25,21413,53213,423,141 },*p1;
	p1 = a;
	for (int *i =a; i < a+10; i++)
	{
		printf("%d\t", *i);
	}
	printf("\n");
	reverse(p1, 10);
	for (int* i = a; i < a + 10; i++)
	{
		printf("%d\t", *i);
	}
	printf("\n");
	return 0;
}
void reverse(int* s, int n)
{
	int* j = s + (n - 1), t;
	for (int* i = s; i < j; i++, j--)
	{
		t = *i;
		*i = *j;
		*j = t;
	}
}