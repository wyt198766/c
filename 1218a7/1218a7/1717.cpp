#include<stdio.h>
int main()
{
	int f1=1, f2=1,count=2;
	printf("%12d%12d", f1, f2);
	for (int i = 1; i <= 19; i++)
	{
		f1 = f1 + f2;
		f2 = f2 + f1;
		printf("%12d%12d", f1, f2);
		count += 2;
		if (count % 4 == 0)
			printf("\n");
	}
	return 0;
}