#include<stdio.h>
int main()
{
	int max(int x, int y);
	int a, b, c, d;
	scanf("%d %d %d %d", &a, &b, &c, &d);
	printf("%d\n", max(max(max(a, b), c), d));
	return 0;
}
int max(int x, int y)
{
	return (x > y) ? x : y;
}