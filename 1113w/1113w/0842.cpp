#include<stdio.h>
float max=0, min=0;
int main()
{
	float a(float p[], int n);
	float aver, score[10];
	int i;
	printf("Please enter 10 scores!\n");
	for (i = 0; i < 10; i++)
	{
		scanf_s("%f",&score[i]);
	}
	aver = a(score, 10);
	printf("max=%.2f\nmin=%.2f\naverage=%.2f\n", max, min, aver);
	return 0;
}
float a(float p[], int n)
{
	int i;
	float aver,sum=0;
	max = min = p[0];
	for (i = 0; i < n;i++)
	{
	if (p[i] < min)
	{
		min = p[i];
	 }
	if (p[i] > max)
	{
		max = p[i];
	}
	sum = sum + p[i];
  }
	aver = sum / n;
	return aver;
}