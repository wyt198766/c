#include<stdio.h>
int main()
{
	float average(float s[10]);
	float a[10];
	int i;
	for (i = 0; i < 10; i++)
	{
		scanf("%f", &a[i]);
	}
	printf("%f\n", average(a));
	return 0;
}
float average(float s[10])
{
	float sum=0;
	for (int i = 0; i < 10; i++)
	{
		sum += (float)s[i];
	}
	return sum / 10.0;
}