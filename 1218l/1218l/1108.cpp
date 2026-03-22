#include<stdio.h>
#include<math.h>
int main()
{
	double a, b, c, x1, x2, disc,p,q;
	scanf("%lf %lf %lf", &a, &b, &c);
	disc = b * b - 4 * a * c;
	if (disc < 0)
	{
		printf("This question hasn't real roots\n");
		p = (-b) / (2 * a);
		q = sqrt(-disc) / (2 * a);
		printf("x1=%7.2f+%7.2fi\n", p, q);
		printf("x2=%7.2f-%7.2fi\n",p, q);
	}
	if (disc ==0)
		printf("x1=x2=%7.2f\n", (-b) / (2 * a));
	if (disc > 0)
	{
		x1 = (-b + sqrt(disc)) / (2 * a);
		x2 = (-b - sqrt(disc)) / (2 * a);
		printf("x1=%7.2f\nx2=%7.2f\n",x1,x2);
	}
	return 0;
}