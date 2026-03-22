#include<stdio.h>
struct Student
{
	int num;
	char name[20];
	float score[3];
	float aver;
};
int main()
{
	void input(struct Student stu[]);
	struct Student max(struct Student stu[]);
	void print(struct Student stu);
	struct Student stu[3], * p = stu;
	input(p);
	print(max(p));
	return 0;
}
void input(struct Student stu[])
{
	int i;
	for (i = 0; i < 3; i++)
	{
		scanf("%d %s %f %f %f", &stu[i].num, stu[i].name, &stu[i].score[0], &stu[i].score[1], &stu[i].score[2]);
		stu[i].aver = (stu[i].score[0] + stu[i].score[1] + stu[i].score[2]) / 3.0;
	}
}
struct Student max(struct Student stu[])
{
	int i, m = 0;
	for (i = 0; i < 3; i++)
	{
		if (stu[i].aver > stu[m].aver)
			m = i;
		return stu[m];
	}
}
void print(struct Student stu)
{
	printf("%d %s %5.1f %5.1f %5.1f %6.2f", stu.num, stu.name, stu.score[0], stu.score[1], stu.score[2], stu.aver);
}