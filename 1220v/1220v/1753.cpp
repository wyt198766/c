#include<stdio.h>
int main()
{
	void copy(char *p1, char* p2);
	char a[50] = "I am a beautiful girl!";
	char* b = (char*)"I am a intelligent girl!";
	char* p = a;
	printf("%s\n%s\n", a, b);
	copy(p, b);
	printf("%s\n%s\n", a, b);
	return 0;
}
void copy(char *p1, char* p2)
{
	for (; *p2 != '\0'; p1++, p2++)
	{
		*p1 = *p2;
	}
	*p1 = '\0';
}