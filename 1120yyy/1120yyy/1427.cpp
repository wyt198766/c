#include<stdio.h>
int main()
{
	int s[30] = { 1,1 }, i,m=0;
	printf("%d\t%d\t", s[0], s[1]);
	m = +2;
	for (i = 2; i < 30; i++)
	{
		s[i] = s[i - 2] + s[i - 1];
		printf("%d\t", s[i]);
		m++;
		if (m % 5 == 0)
			printf("\n");
	}
	return 0;
}