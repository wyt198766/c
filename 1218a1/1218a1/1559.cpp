#include<stdio.h>
int main()
{
	int t=0;
	float n=0,aver,amount=0;
	for (int i = 1; i <= 1000; i++)
	{
		scanf("%f",&n);
		amount += n;
		t++;
		if (amount >= 100000)
			break;
	}
	printf("t=%d\naver=%5.2f\n", t,amount/t);
	return 0;
}