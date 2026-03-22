#include<stdio.h>
#include<string.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		float score;
	}student1 = { 1,"Wuyuting",100.0 };
	struct Student* p;
	p = &student1;
	printf("%d %s %5.2f\n", p->num, p->name, p->score);
	return 0;
}