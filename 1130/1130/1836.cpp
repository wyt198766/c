#include<stdio.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		float score;
	};
	struct Student student[3] = { {1,"Wuyuting",100.0},{2,"Hejiawei",99.9},{3,"Zhang",0.1} };
	struct Student* p = student;
	for (; p < student+ 3; p++)
	{
		printf("num:%d name:%s score:%2.2f", p->num, p->name, p->score);
		printf("\n");
	}
	return 0;
}