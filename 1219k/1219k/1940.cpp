#include<stdio.h>
#include<string.h>
int main()
{
	char s[20] = ("Happy"), t[] = { "Lucky Day!" };
	strncpy(s, t,5);
	printf("%s\n", s);
	return 0;
}