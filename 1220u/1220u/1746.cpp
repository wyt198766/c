#include<stdio.h>
int main()
{
	void copy(char x[], char y[]);
	char a[50] = "I am a beautiful girl!";
	char b[50] = "I am a intelligent girl!";
	char* p1, * p2;
	p1 = a;
	p2 = b;
	copy(p1, p2);
	printf("%s\n", a);
	printf("%s\n", b);
	return 0;
}
void copy(char x[], char y[])
{
	int i = 0;
	for (; y[i] != '\0'; i++)
	{
		x[i] = y[i];
	}
	x[i] = '\0';
}