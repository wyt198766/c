#include<stdio.h>
int main()
{
	int a, b, c, t;
	scanf_s("%d %d %d", &a, &b, &c);
	if (a < b)
	{
		t = a;
		a = b;
		b = t;
	}
	if (a < c)
	{
		t = a;
		a = c;
		c = t;
	}
	if (b + c > a)
	{
		printf("a,b,c能构成三角形\n");
		if (b == c)
		{
			if (a == b)
				printf("a,b,c能构成等边三角形\n");
			else
				printf("a,b,c能构成等腰三角形\n");
		}
		else
			printf("a,b,c能构成其他三角形\n");
	}
	else
		printf("a,b,c不能构成三角形\n");







}