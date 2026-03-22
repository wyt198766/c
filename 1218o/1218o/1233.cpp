#include<stdio.h>
int main()
{
	int i, j, k;
	i = j = k = 1;
	if ((i = 0) && (j = 5) && (k = 4));
		printf("i=%d j=%d k=%d\n", i, j, k);
	return 0;
}