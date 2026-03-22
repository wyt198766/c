#include<stdio.h>
int main()
{
	char s[50] = "I am a beautiful and intelligent girl!";
	printf("%s\n", s);
	printf("%s\n", s + 7);
	printf("%c\n", s [5]);
	printf("%c\n", *(s + 5));
	return 0;
}