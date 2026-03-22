#include<stdio.h>
int main()
{
	void aaa(int* p, int n);
	int i, sss[10] = { 579,859,352,256,654,5252,6436,2422,535,634 };
	for (i = 0; i < 10; i++)
		printf("%d ", sss[i]);
	printf("\n");
	aaa(sss, 10);
	for (i = 0; i < 10; i++)
		printf("%d ", sss[i]);
	return 0;
}
void aaa(int* p, int n)
{
	int *i,k, t,h,l;
	i = p;
	for (h = 0; h <= n - 2; h++)
	{
		k = h;
		for (l = h; l <= n - 1; l++)
		{
			if (*(p + l) < *(p + k))
			{
				t = *(p + l);
				*(p + l) = *(p + k);
				*(p + k) = t;
			}
		}
	}
}