#include<stdio.h>
#include<math.h>
int main()
{
	double a, b, c, x1, x2, disc;
	scanf("%lf %lf %lf",&a,&b,&c);
	disc = sqrt(b * b - 4 * a * c);
	x1 = (-b + disc) / (2 * a);
	x2 = (-b - disc) / (2 * a);
	printf("x1=%7.2f\nx2=%7.2f\n", x1, x2);
	return 0;
}