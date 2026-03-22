#include<stdio.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		float score;
	}student[5] = { {1,"Wu",100.0},{2,"He",100.0},{3,"Tan",66.6},{4,"Zhang",59.9},{5,"Qian",88.8} };
	struct Student t;
	const int n = 5;
	int i, j,k,s;
	for (i = 0; i <= n - 2; i++)
	{
		k = i;
		for (j = i; j <= n - 1; j++)
		{
			if (student[k].score < student[j].score)
			{
				k = j;
			}
			if (k != i)
			{
				t = student[k];
				student[k] = student[i];
				student[i] = t;
			}
		}
	}
	for (s = 0; s < n; s++)
	{
		printf("%d %8s %6.2f\n", student[s].num, student[s].name, student[s].score);
	}
	return 0;
}