#include<stdio.h>

int main()
{
    int i, t;

    printf("0不是素数\n");
    printf("1不是素数\n");
    printf("2是素数\n");
    printf("3是素数\n");

    for (i = 4; i <= 100; i++)
    {
        // 检查2到i-1之间是否有能整除i的数
        for (t = 2; t < i; t++)
        {
            if (i % t == 0)
            {
                printf("%d不是素数\n", i);
                break; // 发现一个因子，不是素数，跳出内层循环
            }
        }

        // 如果内层循环正常结束（没有break），说明i是素数
        if (t == i)
        {
            printf("%d是素数\n", i);
        }
    }

    return 0;
}