#include<stdio.h>
int main()
{
	int a[5] = { 74,4643,253,532,325 };
	int len = sizeof(a) / sizeof(a[0]);
	for (int* p = a; p < a + len; p++)
	{
		printf("%d\t", *p);
	}
	return 0;
}