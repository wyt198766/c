#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main()
{
	FILE* fp;
	char str[3][10], temp[10];
	int i, j, k,m, n = 3;
	printf("Enter strings!\n");
	for (i = 0; i < 3; i++)
		gets_s(str[i],10);
	for (j = 0; j <= n - 2; j++)
	{
		m = j;
		for (k = j+1; k <= n - 1; k++)
		{
			if (strcmp(str[k], str[m]) > 0)
			{
				m = k;
			}
			if (m != j)
			{
				strcpy(temp, str[m]);
				strcpy(str[m], str[j]);
				strcpy(str[j], temp);
			}
		}
	}
	if ((fp = fopen("wenjian.txt", "w") )== NULL)
	{
		printf("can't open file!\n");
		exit(0);
	}
	printf("\nThe new sequence:\n");
	for (i = 0; i < n; i++)
	{
		fputs(str[i], fp);
		fputs("\n", fp);
		printf("%s\n", str[i]);
	}
	fclose(fp);
	return 0;
}