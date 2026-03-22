#include<stdio.h>

int main()
{
    int n, i, j, num;
    int magic[10][10] = { 0 }; // 假设最大10阶魔方阵

    printf("请输入魔方阵的阶数（奇数）: ");
    scanf_s("%d", &n);

    // 检查输入是否为奇数
    if (n % 2 == 0) {
        printf("请输入奇数！\n");
        return 1;
    }

    // 初始化第一个数字的位置（第一行中间）
    i = 0;
    j = n / 2;

    // 生成魔方阵
    for (num = 1; num <= n * n; num++) {
        magic[i][j] = num;

        // 计算下一个位置
        int next_i = (i - 1 + n) % n; // 向上移动一行
        int next_j = (j + 1) % n;     // 向右移动一列

        // 如果下一个位置已经被占用，则向下移动一行
        if (magic[next_i][next_j] != 0) {
            i = (i + 1) % n;
        }
        else {
            i = next_i;
            j = next_j;
        }
    }

    // 打印魔方阵
    printf("%d阶魔方阵:\n", n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("%3d ", magic[i][j]);
        }
        printf("\n");
    }

    return 0;
}