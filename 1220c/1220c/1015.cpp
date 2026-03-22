#include<stdio.h>
int main()
{
	int max(int s[][4]);
	int a[3][4] = { {65641,57737,57657,77457},{24536,445654,654546,845645},{75306,5483456,8596546,909046} };
	printf("%d\n", max(a));
	return 0;
}
int max(int s[][4])
{
	int max=s[0][0];
	for (int i = 0; i < 3; i++)
	{
		for (int j = 0; j < 4; j++)
		{
			if (s[i][j] > max) 
			{
				max = s[i][j];
			}
}
	}
	return max;
}