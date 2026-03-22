#include<stdio.h>
#include<math.h>
int main()
{
	double a, b, c, disc, x1, x2;
	scanf_s("%lf %lf %lf", &a, &b, &c);
	if (fabs(a) <= 1e-6)
		printf("The question is not a quadratic\n");
	else
	{
		disc = b * b - 4 * a * c;
		if (fabs(disc <= 1e-6))
			printf("The question has two equal roots:%8.4f\n", -2 * a / b);
		else
		{
			if (disc > 0)
			{
				x1 = (-b + sqrt(disc)) / (2 * a);
				x2 = (-b - sqrt(disc)) /( 2 * a);
				printf("The question has distinct real roots:%8.4fºÍ%8.4f\n", x1, x2);
			}
		}
	}
	return 0;
}