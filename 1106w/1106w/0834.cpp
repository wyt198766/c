#include<stdio.h>
int main()
{
	int wyt(int n);
	printf("12!=%d\n", wyt(12));
	return 0;
}
int wyt(int n)
{
	int t;
	if (n ==0||n== 1)
		t = 1;
	else
	{
		t = wyt(n - 1) * n;
	}
	return t;
}