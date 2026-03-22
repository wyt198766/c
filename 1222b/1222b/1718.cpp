#include<stdio.h>
#include<math.h>
int main()
{
	int prime(int n);
	int i;
	scanf("%d", &i);
	if (prime(i))
	{
		printf("This number is a prime number!");
	}
	else
		printf("This number isn't a prime number!");
	return 0;
}
int prime(int n)
{
	int k = sqrt(n),  j;
	for ( j = 2; j <= k; j++)
	{
		if (n % j == 0)
			break;
	}
	return (j > k) ? 1 : 0;
}