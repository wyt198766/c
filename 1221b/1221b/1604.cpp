#include<stdio.h>
#include<string.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		char sex;
		float score;
}stu1;
	stu1.num = 10101;
	strcpy(stu1.name, "Wu");
	stu1.sex = 'f';
	stu1.score = 100;
	struct Student* p;
	p = &stu1;
	printf("%d\t%s\t%c\t%5.2f\n", stu1.num, stu1.name, stu1.sex, stu1.score);
	printf("%d\t%s\t%c\t%5.2f\n", p->num, p->name, p->sex, p->score);
	return 0;
}