#include<stdio.h>
int main()
{
	int year, leap;
	printf("Please enter a year!\n");
	scanf_s("%d",& year);
	if ((year % 4 == 0) && (year % 100 != 0) || (year % 400 == 0))
		leap = 1;
	else
		leap = 0;
	if (leap)
		printf_s("This year is ÈòÄê\n");
	else
		printf_s("This year is not ÈòÄê\n");
	return 0;





}