#include<stdio.h>
int main()
{
	char * a = (char *)"I will manage to my goal!";
	char b[100] = "I will overcome tough issues!";
	printf("a:%s\nb:%s\n", a, b);
	printf("\n");
	int i=0;
	while(*(a+i) != '\0')
	{
		*(b + i) = *(a + i);
		i++;
	}
	*(b+i) = '\0';
	printf("a:%s\nb:%s\n", a,b);
	return 0;
}