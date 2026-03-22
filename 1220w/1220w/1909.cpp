#include<stdio.h>
int main()
{
	struct Student
	{
		int num;
		char name[20];
		char sex;
		int age;
	}a={10101,"WuYuting",'f',18};
	printf("%d\t%s\t%c\t%d\n", a.num, a.name, a.sex, a.age);
	return 0;
}