#include<stdio.h>
int main()
{
	int fac(int n);
	int i;
	scanf_s("%d", &i);
	printf("%d!=%d\n", i,fac(i));
	return 0;
}
int fac(int n)
{
	if (n < 0)
	{
		printf("n<0,data error!\n");
	}
	else
	{
		if (n == 0 || n == 1)
		{
			return 1;
		}
		else
			return n * fac(n - 1);
	}

}