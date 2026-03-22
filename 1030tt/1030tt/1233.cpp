#include<stdio.h>
int main()
{
	int n;
	scanf_s("%d", &n);
	if (n % 4 == 0)
	{
		if (n % 100 != 0)
		{
			printf("%d是闰年\n", n);
		}
		else
		{
			if (n % 400 == 0)
			{
				printf("%d是闰年\n", n);
			}
			else
			{
				printf("%d不是闰年\n", n);
			}
		}
	}
	else
	{
		printf("%d不是闰年\n", n);
	}
		return 0;
	}
