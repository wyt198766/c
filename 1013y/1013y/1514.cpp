#include<stdio.h>
int add(int x, int y);
int main()
{
	int a, b, c;
	printf("Please import two figures!\n");
	scanf_s("%d,%d", &a, &b);
	c = add(a, b);
	printf("a+b=%d\n", c);
	return 0;
}
int add(int x, int y)
{
	int z;
	z = x + y;
	return z;
}