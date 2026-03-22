#include<stdio.h>
int main()
{
	float average(float s1[],int n);
	float a[5] = { 98.5,97,91.5,60,55 };
	float b[10] = { 67.5,89.5,99,69.5,77,89.5,76.5,54,60,99.5 };
	printf("%f\n%f\n", average(a,5), average(b,10));
	return 0;
}
float average(float s[],int n)
{
	float sum = 0;
	for (int i = 0; i < n; i++)
	{
		sum += s[i];
	}
	return sum / n;
}