#include<stdio.h>
int main()
{
	char s[81];
	int i, num = 0, word = 0;
	char c;
	gets_s(s);
	for (i = 0; (c = s[i]) != '\0'; i++)
		if (c == ' ')
			word = 0;
		else
		{
			if (word == 0)
			{
				word = 1;
				num++;
			}
		}
	printf("There are %d words in this line.\n", num);
	return 0;
}