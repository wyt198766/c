#include<string.h>
#include<stdio.h>
int main()
{
	struct Student
	{
		char name[20];
		int count;
	}leader[3] = { { "Wu",0},{"He",0},{"Tan",0} };
	int i, j;
	char name[20];
	for (i = 0; i < 10; i++)
	{
		scanf("%s", name);
		for (j = 0; j < 3; j++)
		{
			if (strcmp(leader[j].name, name) == 0)
				leader[j].count++;
		}
	}
	printf("\nResult:\n");
	for (j = 0; j < 3; j++)
		printf("%s:%d\n", leader[j].name, leader[j].count);
	return 0;
}