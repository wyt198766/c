#include<stdio.h>
	struct Student
	{
		int num;
		char name[20];
		float score[3];
	};
	struct Student stu[3];
	int main()
	{
		for (int i = 0; i < 3; i++)
			scanf("%d %s %f %f %f", &stu[i].num, stu[i].name, &stu[i].score[0], &stu[i].score[1], &stu[i].score[2]);
		float aver[3];
		for (int i = 0; i < 3; i++)
			aver[i] = (stu[i].score[0] + stu[i].score[1] + stu[i].score[2]) / 3;
		for (int i = 0; i < 3; i++)
			printf("%s的平均成绩为%f\n", stu[i].name, aver[i]);
		float m=aver[0],z=aver[0];
		int n=0,c=0;
		for (int i = 1; i < 3; i++)
		{
			if (aver[i] > m)
			{
				m = aver[i];
				n = i;
}
		}
		for (int i = 1; i < 3; i++)
		{
			if (aver[i] < z)
			{
				z= aver[i];
				c = i;
			}
		}
		printf("平均成绩最高的乖乖是%s,她的平均成绩是%2.2f\n", stu[n].name,m);
		printf("平均成绩最低的笨蛋是%s,他/她的平均成绩是%2.2f", stu[c].name, z);
	}

