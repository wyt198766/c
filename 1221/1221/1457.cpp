#include<stdio.h>
#include<string.h>
int main()
{
	struct Student
	{
		char name[20];
		int count;
	}leader[3]={{"Wu",0},{"He",0},{"Yang",0}};
	char leader_name[10];
	for (int i = 0; i < 10; i++)
	{
		scanf("%s", leader_name);
		for (int j = 0; j < 3; j++)
		{
			if (strcmp(leader_name, leader[j].name)==0)
				leader[j].count++;
		}
	}
	for (int k = 0; k < 3; k++)
	{
		printf("%s\t%d\n", leader[k].name, leader[k].count);
	}
	return 0;
}