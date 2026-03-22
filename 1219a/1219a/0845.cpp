#include<stdio.h>
int main()
{
	char c;
	if ((c = getchar()) != '\n')
	{
		if (c >= 'A' && c <= 'V'|| c >= 'a' && c <= 'v')
		{
			c = c + 4;
		}
		if (c >= 'W' && c <= 'Z'|| c >= 'w' && c <= 'z')
		{
			c = c - 22;
		}
	}
	printf("%c\n", c);
	return 0;
}