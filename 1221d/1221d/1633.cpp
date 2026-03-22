#include<stdio.h>
struct Student
{
	int num;
	char name[20];
	float score[3];
	float aver;
}stu[3];
int main()
{
	void input(struct Student *p);
	 struct Student max(struct Student* p);
	 void print(struct Student p);
	struct Student* p=stu;
	input(p);
	print(max(p));
}
void input(struct Student *p)
{
	for (p = stu; p < stu + 3; p++)
	{
		scanf("%d%s%f%f%f", &(*p).num, (*p).name, &(*p).score[0], &(*p).score[1], &(*p).score[2]);
		p->aver = ((*p).score[0] + (*p).score[1] + (*p).score[2]) / 3;
}
}
struct Student max(struct Student* p)
{
	struct Student max = stu[0];
	for (p = stu; p < stu + 3; p++)
	{
		if (p->aver > max.aver)
			max = *p;
	}
	return max;
}
void print(struct Student p)
{
	printf("%d\t%s\t%5.2f\t%5.2f\t%5.2f\t%5.2f\n", p.num, p.name, p.score[0], p.score[1], p.score[2], p.aver);
}