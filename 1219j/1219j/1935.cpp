#include<stdio.h>
#include<string.h>
int main()
{
	char s[20] = ("Happy"), t[] = { "Lucky Day!" };
	strcpy(s, t);
	printf("%s\n", s);
	return 0;
}