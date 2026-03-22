#include<stdio.h>
int main()
{
    int i, j, t;
    int a[10];

    // 输入数组元素
    for (i = 0; i < 10; i++)
    {
        scanf_s("%d", &a[i]);  // 修正：添加 & 符号
    }

    // 使用冒泡排序找最大值（排序到第一个位置）
    for (i = 0; i < 9; i++)  // 修正：循环到9，避免越界
    {
        for (j = 0; j < 9 - i; j++)  // 添加内层循环完成排序
        {
            if (a[j] < a[j + 1])
            {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }

    printf("max=%d\n", a[0]);  // 修正：输出a[0]，不是a[i]
    return 0;
}