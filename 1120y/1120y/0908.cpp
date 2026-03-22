#include<stdio.h>
int main()
{
	float a(float *s,int n);
	float b[10], aver;
	int i;
	for (i = 0; i < 10; i++)
		scanf_s("%f", &b[i]);
	aver = a(b,10);
	printf("%f", aver);
	return 0;
}
float a(float* s,int n)
{
	float* j, aver, sum=0;
	j = s;
	for (; j < s + n; j++)
	{
		sum = sum + *j;
	}
	aver = sum / n;
	return aver;
}