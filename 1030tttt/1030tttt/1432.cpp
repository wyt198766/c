#include<stdio.h>
int main()
{
	int i;
	scanf_s("%d", &i);
	if (i < 10)
	{
		if (i < 1)
		{
			printf("%d\n", i);
		}
		else
			printf("%d\n", 2 * i - 1);
	}
	else printf("%d\n", 3 * i - 11);
	return 0;



}