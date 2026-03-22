#include<stdio.h>
int main()
{
	int max(int x, int y);
	int a, b;
	scanf("%d %d",&a,&b);
	printf("Max=%d\n", max(a, b));
	return 0;
}
int max(int x, int y)
{
	return (x > y) ? x : y;
}