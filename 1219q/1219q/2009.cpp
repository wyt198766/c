#include<stdio.h>
#include<string.h>
int main()
{
	char str1[50] = "I am a beautiful girl";
	char str2[50] = "I am a intelligent girl";
	char str3[50] = "I am a considerable girl";
	int a, b;
	a = strcmp(str1, str2);
	if (a < 0)
		strcpy(str1, str2);
	b = strcmp(str1, str3);
	if (b < 0)
		strcpy(str1, str3);
	printf("%s\n", str1);
	return 0;
}