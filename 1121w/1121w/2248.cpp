#include<stdio.h>
int main()
{
	void sss(int* p, int n);
	int i, aaa[10] = { 8928,8090,4798,808,9234,4546,9355,5246,5252,56343 };
	for (i = 0; i < 10; i++)
		printf("%d ", aaa[i]);
	printf("\n");
	sss(aaa, 10);
	for (i = 0; i < 10; i++)
		printf("%d ", aaa[i]);
	return 0;
}
void sss(int* p, int n)
{
	int* i, * j, t;
	i = p;
	j = i + n - 1;
	for(;i<j;i++,j--)
	{
		t = *i;
		*i = *j;
		*j = t;
	}
}