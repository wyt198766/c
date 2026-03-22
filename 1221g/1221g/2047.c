#include<stdio.h>
int main()
{
	enum trc_light { green, yellow, red };
	enum trc_light i, j, k, p;
	int n = 0, m;
	for (i = 0; i <3; i++)
	{
		for (j = 0; j <3; j++)
		{
			if (i != j)
			{
				for (k = 0; k <3; k++)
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
							case 0:printf("%-10s", "green"); break;
							case 1:printf("%-10s", "yellow"); break;
							case 2:printf("%-10s", "red"); break;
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