#include<stdio.h>
int main()
{
	void sss(char* p, char* q);
	char* a = (char*)"I am a beautiful girl!";
	char b[] = "I am full of intelligence!";
	printf("a:%s\n", a);
	printf("b:%s\n", b);
	char* g = b;
	sss(a, g);
	printf("a:%s\n", a);
	printf("b:%s\n", b);
	return 0;
}
void sss(char* p, char* q)
{
	for (; *p != '\0'; p++, q++)
	{
		*q = *p;
	}
	*q = '\0';
}