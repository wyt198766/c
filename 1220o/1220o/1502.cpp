#include<stdio.h>
int main()
{
	void sort(int* s, int n);
	int a[10] = { 3214,4324,241,43,214,21454,66,77,8,837 },*p1;
	p1 = a;
	for (int *i = a; i < a+10; i++)
	{
		printf("%d\t", *i);
	}
	printf("\n");
	sort(p1, 10);
	for (int* i = a; i < a + 10; i++)
	{
		printf("%d\t", *i);
	}
	printf("\n");
	return 0;
}
void sort(int* s, int n)
{
	int t,*k=s,*i=s;
	for (; i <= s + n - 2; i++)
	{
		k = i;
		for (int* j = i + 1; j <= s + n - 1; j++)
		{
			if (*k > *j)
				k = j;
		}
		if (k != i)
		{
			t = *i;
			*i = *k;
			*k = t;
		}
	}
}