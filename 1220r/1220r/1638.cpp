#include<stdio.h>
int main()
{
	char a[50] = "I am a beautiful and intelligent girl!", b[50];
	int i = 0;
	for (; *(a+i) != '\0'; i++)
	{
		*(b +i)= *(a+i);
	}
	*(b + i) = '\0';
	printf("%s\n", b);
	return 0;
}