#include<stdio.h>
int main()
{
	void sss(int* p, int n);
	int i, aaa[9] = { 8928,8090,4798,808,9234,4546,9355,5246,56343 };
	for (i = 0; i < 9; i++)
		printf("%d ", aaa[i]);
	printf("\n");
	sss(aaa, 9);
	for (i = 0; i < 9; i++)
		printf("%d ", aaa[i]);
	return 0;
}
void sss(int* p, int n)
{
	int* i, * j, m, * e,t;
	i = p;
	m = (n - 1) / 2;
	j = i + n - 1;
	e = p + m;
	for (i = p; i < e; i++, j--)
	{
		t = *i;
		*i = *j;
		*j = t;
	}
}