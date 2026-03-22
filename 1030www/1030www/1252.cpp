#include<stdio.h>
#include<math.h>
int main()
{
	double a, b, c, x1, x2,d;
	scanf_s("%lf,%lf,%lf", &a, &b, &c);
	d = b * b - 4 * a * c;
	if (d > 0)
	{
		x1 =( - b + sqrt(d)) / (2 * a);
		x2 = (-b - sqrt(d)) / (2 * a);
		printf("x1=%.2lf,x2=%.2lf\n", x1, x2);
	}
	if (d == 0)
	{
		x1= - b / (2 * a);
		printf("x1=x2=%.2lf\n", x1);
	}
	if (d < 0)
	{
		printf("此方程没有实数根\n");
	}



	return 0;
}