#include<stdio.h>
#include<string.h>
int main()
{
	char s[20] = ("Happy"), t[] = { "Lucky Day!" };
	printf("%d\n", strcmp(s, t));
	return 0;
}