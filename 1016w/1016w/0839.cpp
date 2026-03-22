#include<stdio.h>
int main()
{
	void print(int arr[], int len);
	void reverse(int arr[], int len);
	int arr[6] = { 8,6,9,4,7,2 };
	int len = sizeof(arr) / sizeof(arr[0]);
	print(arr, len);
	reverse(arr, len);
	print(arr, len);
	return 0;
}
void print(int arr[], int len)
{
	for (int i = 0; i < 6; i++)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
}
void reverse(int arr[], int len)
{
	int i = 0;
	int j = len - 1;
	while (i < j)
	{
		int tmp = arr[i];
		arr[i] = arr[j];
		arr[j] = tmp;
		i++;
		j--;
	}

}