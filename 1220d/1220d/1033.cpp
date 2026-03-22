#include<stdio.h>
float Max, Min;
int main()
{
	float aver(float s[], int n);
	float a[10];
	for (int i = 0; i < 10; i++)
	{
		scanf("%f", &a[i]);
	}
	printf("Max=%f\nMin=%f\naverage=%f\n", Max, Min, aver(a,10));
	return 0;
}
float aver(float s[], int n)
{
	float sum=0;
	for (int i = 0; i < n; i++)
	{
		sum += s[i];
	}
	Max = s[0];
	Min = s[0];
	for (int i = 0; i < n; i++)
	{
		if (Max < s[i])
			Max = s[i];
		if (Min > s[i])
			Min = s[i];
	}
	return sum / 10;
}