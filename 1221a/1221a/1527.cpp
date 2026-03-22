#include<stdio.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		float score;
	}student[5] = { {10101,"Zhang",78},{10103,"Wang",98.5},{10106,"Li",86},{10108,"Ling",73.5},{10110,"Sun",100} };
	struct Student t;
	for (int i = 0; i <= 3; i++)
	{
		int k = i;
		for (int j = i + 1; j <= 4; j++)
		{
			if (student[k].score > student[j].score)
				k = j;
		}
		if (k != i)
		{
			t = student[i];
			student[i] = student[k];
			student[k] = t;
		}
	}
	for (int i = 0; i < 5; i++)
	{
		printf("%d\t%s\t%5.2f\n", student[i].num, student[i].name, student[i].score);
	}
	return 0;
}