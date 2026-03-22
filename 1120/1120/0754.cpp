#include<stdio.h>
int main()
{
	void a(int *b, int n);
	int i, s[10];
	for (i = 0; i < 10; i++)
		scanf_s("%d", &s[i]);
	for (i = 0; i < 10; i++)
		printf("%d ", s[i]);
	printf("\n");
	a(s, 10);
	for (i = 0; i < 10; i++)
		printf("%d ", s[i]);
	return 0;
}
void a(int *p, int m)
{
	int* i, * j, temp;
	i = p;
	j = i + m - 1;
 while (i < j)
	{
		temp = *i;
		*i = *j;
		*j = temp;
		i++;
		j--;
	}
	return;
}