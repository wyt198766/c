#include<stdio.h>
int main()
{
	int f1 = 1, f2 = 1, i;
	for (i = 1; i <= 20; i++)
	{
		printf("%12d %12d\t", f1, f2);
		f1 = f1 + f2;
		f2 = f2 + f1;
		if (i % 2 == 0)
			printf("\n");
	}

}