#include<stdio.h>
int main() 
{
	float a[10] = { 1.2,7,5,1.8,1.6,0.8,4,1.0,6,2.2 }, sum = 0.0, aver=0.0;
	for (int i = 0; i < 10; i++)
	{
		sum += a[i];
	}
	aver = sum / 10;
	for (int j = 0; j < 10; j++)
	{
		if (a[j] < aver)
			printf("%5.2f\t", a[j]);
	}
	return 0;
}