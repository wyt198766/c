#include<stdio.h>
#include<math.h>
int main()
{
	int i,j, k;
	scanf("%d", &i);
	k = sqrt(i);
	for (j = 2; j <= k; j++)
	{
		if (i % j == 0)
			break;
	}
	if (j > k)
		printf("%d是素数！\n", i);
	else
		printf("%d不是素数！\n", i);
	return 0;
}