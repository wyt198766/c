#include<stdio.h>
#include<math.h>
int main()
{
	int i, n,k;
	scanf("%d", &n);
	k =(int) sqrt(n);
	if (n == 1)
		printf("This number isn't a prime number!\n");
	if (n == 2)
		printf("This number is a prime number!\n");
	if (n != 1 && n != 2)
	{
		for (i = 2; i <= k; i++)
		{
			if (n % i == 0)
			{
				break;
			}
		}
		if (i <= k)
			printf("This number isn't a prime number!\n");
		else
			printf("This number is a prime number!\n");
	}
	return 0;
}