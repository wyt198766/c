#include<stdio.h>
int main()
{
	int a = 100, b = 200, * p1, * p2;
	p1 = &a;
	p2 = &b;
	printf("a=%d\tb=%d\n", a, b);
	printf("a=%d\tb=%d\n", *p1, *p2);
	return 0;
}