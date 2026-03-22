#include<stdio.h>
int main()
{
	int fff(int n);
	int i;
	scanf_s("%d", &i);
	printf("µÚ%dÏîÎª%d\n", i, fff(i));
	return 0;
}
int fff(int n)
{
	if (n == 1 || n == 2)
		return 1;
	else
		return fff(n - 1) + fff(n - 2);
}