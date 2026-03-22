#include<stdio.h>
int main()
{
	void s(int* p1, int* p2);
	int a, b, c,*pt1,*pt2,*pt3;
	scanf_s("%d %d %d", &a, &b, &c); 
	printf("\n");
	pt1 = &a;
	pt2 = &b;
	pt3 = &c;
	if (a > b)
		s(pt1, pt2);
	if (a > c)
		s(pt1, pt3);
	if (b > c)
		s(pt2, pt3);
	printf("%d %d %d", a, b, c);
	return 0;
}
void s(int* p1, int* p2)
{
	int t;
	t = *p1;
	*p1 = *p2;
	*p2 = t;
}
