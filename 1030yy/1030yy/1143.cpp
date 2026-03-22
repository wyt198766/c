#include<stdio.h>
int main()
{
	int a, b, c,t;
	scanf_s("%d,%d,%d", &a, &b, & c);
	if (a<b)
	{
		t = a;
		a = b;
		b = t;
	}
	if (a< c)
	{
		t = a;
		a = c;
		c = t;
	}
	printf("max=%d\n", a);
	return 0;
}