#include<stdio.h>
int main()
{
	void sort(int s[],int n);
	int a[10];
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &a[i]);
	}
	sort(a,10);
	for (int i = 0; i < 10; i++)
	{
		printf("%d ", a[i]);
	}
	printf("\n");
	return 0;
}
void sort(int s[],int n)
{
	int t;
	for (int i = 0; i <= n-2; i++)
	{
		int k = i;
		for (int j = i + 1; j <= n - 1; j++)
		{
			if (s[k] > s[j])
			{
				k = j;
			}
			if(k!=i)
			{
				t = s[i];
				s[i] = s[k];
				s[k] = t;
			}
		}
	}
}