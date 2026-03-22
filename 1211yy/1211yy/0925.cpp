#include<stdio.h>
int main()
{
	int s(int a, int b, int c, int d);
	int a, b, c, d, m;
	scanf_s("%d %d %d %d", &a, &b, &c, &d);
	m=s(a, b, c, d);
	printf("Max=%d\n", m);
	return 0;
}
int s(int a, int b, int c, int d)
{
	int t(int a, int b);
	int e;
	return e = t(t(t(a, b), c), d);
}
int t(int a, int b)
{
	return (a > b ? a : b);
}