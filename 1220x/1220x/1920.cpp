#include<stdio.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		char sex;
		int age;
		float score;
	}student1,student2;
	scanf("%d%s %c%d%f", &student1.num, student1.name, &student1.sex, &student1.age,&student1.score);
	scanf("%d%s %c%d%f", &student2.num, student2.name, &student2.sex, &student2.age,&student2.score);
	if (student1.score > student2.score)
		printf("%d\t%s\t%c\t%d\t%f\n", student1.num, student1.name, student1.sex, student1.age, student1.score);
	else
	{
		if(student1.score < student2.score)
			printf("%d\t%s\t%c\t%d\t%f\n", student2.num, student2.name, student2.sex, student2.age, student2.score);
		else
		{
			printf("%d\t%s\t%c\t%d\t%f\n", student1.num, student1.name, student1.sex, student1.age, student1.score);
			printf("%d\t%s\t%c\t%d\t%f\n", student2.num, student2.name, student2.sex, student2.age, student2.score);
		}
	}
	return 0;
}