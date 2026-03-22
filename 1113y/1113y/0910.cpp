#include<stdio.h>
int main()
{
	void a(int p[], int n);
	int s[10], i;
	printf("Please enter 10 number!:\n");
	for (i = 0; i < 10; i++)
	{
		scanf_s("%d", &s[i]);
	}
	a(s, 10);
	for (i = 0; i < 10; i++)
	{
		printf("%d ", s[i]);
	}
	printf("\n");
	return 0;
}
void a(int p[], int n)
{
	int i, j, k, t;
	for (i = 0; i < n - 1; i++)
	{
		k = i;
		for (j = i + 1; j < n; j++)
		{
			if (p[j] - p[k] < 0)
				k = j;
		}
		if (k != i)
		{
			t = p[k];
			p[k] = p[i];
			p[i] = t;
		}
	}
}