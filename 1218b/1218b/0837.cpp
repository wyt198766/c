#include<stdio.h>
int main()
{
	int i, t;
	t = 1;
	i = 2;
	while (i <= 5)
	{
		t = i * t;
		i++;
	}
	printf("5!=%d\n", t);
	return 0;
}