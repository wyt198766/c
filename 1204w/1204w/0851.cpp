#include<stdio.h>
int main()
{
	void copy_string(char* a, char* b);
	char* a = (char*)"I am a beautiful girl!";
	char b[50] = "You are so strong!";
	char* p = b;
	printf("a:%s\nb:%s\n", a, b);
	copy_string(a, p);
	printf("a:%s\nb:%s\n", a, b);
	return 0;
}
void copy_string(char* a, char* b)
{
	for (; *a != '\0'; a++, b++)
	{
		*b = *a;
	}
	*b = '\0';
}