#include<stdio.h>
int main()
{
	void swap(int* p4, int* p5);
	int a, b, c, * p1, * p2, * p3;
	scanf("%d %d %d", &a, &b, &c);
	p1 = &a;
	p2 = &b;
	p3 = &c;
	if (a < b)
		swap(p1, p2);
	if (a < c)
		swap(p1, p3);
	if (b < c)
		swap(p2, p3);
	printf("%d\t%d\t%d\n", a, b, c);
	return 0;
}
void swap(int* p4, int* p5)
{
	int p;
	p = *p4;
	*p4 = *p5;
	*p5 = p;
}