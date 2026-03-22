#include<stdio.h>
int main()
{
	int a, b;
	float x, y;
	char c1, c2;
	scanf_s("a=%db=%d", &a, &b);
	scanf_s("%f%e", &x, &y);
	while (getchar() != '\n');
	scanf_s("%c",&c1,1);
	scanf_s("%c", &c2, 1);
	printf("%d %d %f %e %c %c", a, b, x, y, c1, c2);
	return 0;
}


  //a = 3b = 7
  //8.5 71.82
  //Aa