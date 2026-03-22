#include<stdio.h>
#include<string.h>
int main()
{
	char s[20] = { "Happy " }, t[] = {"Day!"};
	printf("%s\n",strcat(s, t));
	return 0;
}