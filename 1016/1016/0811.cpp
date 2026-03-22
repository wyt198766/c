#include<stdio.h>
int main()
{
	int is_year_leap(int year);
	int y;
	for (int y = 2000; y < 2026; y++)
	{
		int ret = is_year_leap(y);
		if (ret == 1)
			printf("%d is a leap year\n", y);
		else
			printf("%d is not a leap year\n", y);
	}
	return 0;

}
int is_year_leap(int year)
{
	if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
		return 1;
	else
		return 0;

}