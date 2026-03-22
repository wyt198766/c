#include<stdio.h>
int main()
{
	int sign = -1;
	double deno = 2.0, sum = 1.0, term;
	for (; deno <= 100; deno++)
	{
		term = sign / deno;
		sum +=term;
		sign = -sign;
	}
	printf("%f\n", sum);
	return 0;
}