#include<stdio.h>
int main()
{
	int i, n=1, s,p;
	scanf_s("%d", &i);
	s = i/ 10;
	while (s > 0)
	{
		s = s /10;
		n++;
	}
	printf("Î»Êý£º%d\n", n);	
}