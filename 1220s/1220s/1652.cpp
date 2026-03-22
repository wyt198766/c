#include<stdio.h>
int main()
{
	char a[50] = "I am a beautiful and intelligent girl!", b[50],*p1,*p2;
	p1 = a;
	p2 = b;
	for (; *p1 != '\0'; p1++, p2++)
	{
		*p2 = *p1;
	}
	*p2 = '\0';
	printf("%s\n", b);
	return 0;
}