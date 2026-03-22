#include<stdio.h>
int main()
{
	void a(int* b, int n);
	int i, * p, s[10];
	p = s;
	for (i = 0; i < 10; i++)
		scanf_s("%d", p++);
	p = s;
	a(s, 10);
	for (p = s, i = 0; i < 10; i++)
	{
		printf("%d ", *p);
		p++;
	}
	printf("\n");
	return 0;
}
void a(int* b, int n)
{
	int i, j, k, t;
	for (i = 0; i < n-1; i++)
	{
		k = i;
		for (j = i + 1; j < n; j++)
			if (*(b + j) < *(b + k))
				k = j;
		if (k!= i)
		{
			t = *(b + k);
			*(b + k) = *(b + i);
			*(b + i) = t;
		}
	}
}