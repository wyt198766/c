#include<stdio.h>
int main()
{
	char s[81] = "I am a beautiful and intelligent girl!";
	int i,word=0, num=0;
	for (i = 0; s[i]!= '\0'; i++)
	{
		if (s[i] == ' ')
			word = 0;
		else
		{
			if (word == 0)
			{
				word = 1;
				num++;
			}
		}
	}
	printf("%d\n", num);
	return 0;
}