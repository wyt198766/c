#include<stdio.h>
int main()
{
	enum Color{red,yellow,blue,white,black};
	enum Color i, j, k, p;
	int n=0, m;
	for ( i = red; i <= black; i++)
	{
		for (j = red; j <= black; j++)
		{
			if (i != j)
			{
				for (k = red; k <= black; k++)
				{
					if (k != i && k != j)
					{
						n++;
						printf("%d\t", n);
						for (m = 0; m < 3; m++)
						{
							switch (m)
							{
							case 0:p = i; break;
							case 1:p = j; break;
							case 2:p = k; break;
							default:break;
							}
							switch (p)
							{
							case red:printf("%-10s", "red"); break;
							case yellow:printf("%-10s", "yellow"); break;
							case blue:printf("%-10s", "blue"); break;
							case white:printf("%-10s", "white"); break;
							case black:printf("%-10s", "black"); break;
							default:break;
							}
						}
						printf("\n");
					}
				}
			}
		}
	}
	printf("\ntotal:%5d\n", n);
	return 0;
}