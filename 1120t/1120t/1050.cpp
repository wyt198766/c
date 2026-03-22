#include<stdio.h>
int main()
{
	int year, leap;
	printf("Please enter year:");
	scanf_s("%d", &year);
	if (year % 4 == 0)
	{
		if (year % 100 == 0)
		{
			if (year % 400 == 0)
				leap = 1;
			else
				leap = 0;

		}
		else
			leap = 1;

	}
	else
		leap = 0;
	if (leap)
		printf("This year is a leap year!\n");
	else
		printf("This year is not a leap year!\n");
	return 0;
}