#include<stdio.h>
int main()
{
	enum trc_light{green,yellow,red};
	enum trc_light i, j, k,p;
	int n=0, m;
	for (i = green; i <= red; i++)
	{
		for (j = green; j <= red; j++)
		{
			if (i != j)
			{
				for (k = green; k <= red; k++)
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
							case green:printf("%-10s", "green"); break;
							case yellow:printf("%-10s", "yellow"); break;
							case red:printf("%-10s", "red"); break;
							default:break;
							}
						}
						printf("\n");
					}
				}
			}
		}
	}
		printf("\ntotal:%d\n", n);
		return 0;
}