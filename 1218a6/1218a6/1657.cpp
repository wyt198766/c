#include<stdio.h>
#include<math.h>
int main()
{
	int  sign = -1, deno = 3;
	float sum = 1.0, term;
	term = (float)sign / deno;
	while (fabs(term) > 1e-8)
	{
		sum = sum + term;
		sign = -sign;
		deno = deno + 2;
		term = (float)sign / deno;
	}
	printf("%f\n", 4 * sum);
	return 0;
}