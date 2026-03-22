#include<stdio.h>
int main()
{
	int age(int i);
	printf("age(100)=%d\n", age(100));
	return 0;
}
int age(int i)
{
	int t;
	if (i == 1)
		t = 10;
	else
		t = age(i - 1) + 2;
	return t;
}