#include<stdio.h>
int main()
{
	void fun(char date[]);
	char date[9];
	scanf("%8s", date);
	fun(date);
	return 0;
}
void fun(char date[])
{
	int a = 0, b = 0, c = 0, d = 0,leap;
	for (int i = 0; i < 4; i++)
	{
		a = a * 10 + (date[i] - '0');
	}
	for (int j = 4; j < 6; j++)
	{
		b = b * 10 + (date[j] - '0');
	}
	for (int k = 6; k < 8; k++)
	{
		c = c * 10 + (date[k] - '0');
	}
    if (a % 4 == 0 && a % 100 != 0 || a % 400 == 0)
    {
        leap = 1;
    }
    else
    {
        leap = 0;
    }
    // 1月
    if (b == 1)
    {
        d = c;
    }
    // 2月
    else if (b == 2)
    {
        d = 31 + c;
    }
    // 3月
    else if (b == 3)
    {
        if (leap == 1)
        {
            d = 31 + 29 + c;
        }
        else
        {
            d = 31 + 28 + c;
        }
    }
    // 4月
    else if (b == 4)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + c;
        }
        else
        {
            d = 31 + 28 + 31 + c;
        }
    }
    // 5月
    else if (b == 5)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + c;
        }
    }
    // 6月
    else if (b == 6)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + 31 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + 31 + c;
        }
    }
    // 7月
    else if (b == 7)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + 31 + 30 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + 31 + 30 + c;
        }
    }
    // 8月
    else if (b == 8)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + 31 + 30 + 31 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + 31 + 30 + 31 + c;
        }
    }
    // 9月
    else if (b == 9) 
    {
        if (leap == 1) 
        {
            d = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + c;
        }
    }
    // 10月
    else if (b == 10)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + c;
        }
        else 
        {
            d = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + c;
        }
    }
    // 11月
    else if (b == 11)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + c;
        }
    }
    // 12月
    else if (b == 12)
    {
        if (leap == 1)
        {
            d = 31 + 29 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30 + c;
        }
        else
        {
            d = 31 + 28 + 31 + 30 + 31 + 30 + 31 + 31 + 30 + 31 + 30 + c;
        }
    }
    printf("%d年%d月%d日是%d年的第%d天\n", a, b, c, a, d);
}