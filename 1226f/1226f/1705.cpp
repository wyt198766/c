#include<stdio.h>
int main()
{
	int n, t=0, count=0;
	float aver, sum = 0.0, arr[9] = { 1.0,2.0,3.0,4.0,5.0,6.0,7.0,8.0,9.0 };
	scanf("%d", &n);
	t = n % 10;
	while (t)
	{
		count++;
		sum += t;
		n = n / 10;
		t = n % 10;
	}
	aver = sum / count;
	for (int i = 0; i < 9; i++)
	{
		if (arr[i] > aver)
		{
			arr[i] = aver;
			break;
		}
	}
	for (int j = 0; j < 9; j++)
	{
		printf("%f\n", arr[j]);
	}
	return 0;
}