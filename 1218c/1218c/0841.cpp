#include<stdio.h>
int main()
{
	int i, t;
	t = 1;
	for (i = 2; i <= 5; i++)
	{
		t = t * i;
	}
	printf("5!=%d\n", t);
	return 0;
}