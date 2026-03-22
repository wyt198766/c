#include<stdio.h>
int main()
{
	void reverse(int s[], int n);
	int a[10] = { 454,53,354,254,2546,56,656,657,68867,878 };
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
void reverse(int s[], int n)
{
	int m = (n-1) / 2,j;
	for (int i = 0; i <= m; i++)
	{
		j = s[i];
		s[i] = s[n - 1 - i];
		s[n - 1 - i] = j;
	}
}