#include<stdio.h>
int main()
{
	char ch;
	scanf("%c", &ch);
	printf("%c\n", (ch >= 'A') && (ch <= 'Z') ? ch + 32 : ch);
	return 0;
}