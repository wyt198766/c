#include<stdio.h>
int main()
{
	int r, s, t, count = 0, a, b;
	scanf_s("r:%d;s:%d;t:%d", &r, &s, &t);
	a = r;
	while(a > 0)
	{
		b = a % 10;
		if (b == t)
		{
			count++;
}
		a = a / 10;
	}
	if (count >= s)
	{
		printf("%d含有%d个%d，YES!\n", r, count, t);
	}
	else
	{
		printf("%d含有%d个%d，NO!\n", r, count, t);
	}
	return 0;








}