#include <stdio.h> 
int main()
{
	int  x, y;
	for (x = 30, y = 0; x >= 10, y < 10; x--, y++)
		x /= 2, y += 2;
	printf("x = % d, y = % d\n", x, y);
	return 0;
}