#include<stdio.h>
int main()
{
	void pp(int s[], int n);
	int arr[10] = { 98,56,53,645,335,22,56,6464,5326,535 };
	int i;
	for (i = 0; i < 10; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
		pp(arr, 10);
		for (i = 0; i < 10; i++)
		{
			printf("%d ", arr[i]);
		}
		return 0;
}
void pp(int s[], int n)
{
	int i, j,k,t;
	for (i = 0; i <= n - 2; i++)
	{ 
		k = i;
		for (j = i + 1; j <= n - 1; j++)
		{
			if (s[j] < s[k])
				k = j;
		}
				t = s[k];
				s[k] = s[i];
				s[i] = t;
	}
}