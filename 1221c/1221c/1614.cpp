#include<stdio.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		char sex;
		float score;
	}stu[3]={{10101,"Wu",'f',100},{10102,"He",'m',99.9},{10103,"Zhang",'f',66.6}};
	struct Student* p;
	for (p = stu; p < stu + 3; p++)
	{
		printf("%d\t%s\t%c\t%5.2f\n", p->num, p->name, p->sex, p->score);
 }
	return 0;
}