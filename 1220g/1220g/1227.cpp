#include<stdio.h>
int main()
{
	void swap(int* p3, int* p4);
	int a, b, * p1, * p2;
	scanf("%d %d", &a, &b);
	p1 = &a;
	p2 = &b;
	printf("%o\t%o\n", p1, p2);
	if (a < b)
		swap(p1, p2);
	printf("%d\t%d\n", a, b);
	printf("%o\t%o\n", p1, p2);
	return 0;
}
void swap(int* p3, int* p4)
{
	int p;
	p = *p3;
	*p3 = *p4;
	*p4 = p;
}