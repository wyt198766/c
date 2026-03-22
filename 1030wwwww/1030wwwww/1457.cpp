#include<stdio.h>
#include<math.h>  // 需要包含 math.h 来使用 pow 函数

int main()
{
    int num, digit, count = 0, temp, reverse = 0;

    printf("请输入一个整数: ");
    scanf_s("%d", &num);

    // 计算数字的位数
    temp = num;
    if (temp == 0) {
        count = 1;
    }
    else {
        while (temp != 0) {
            count++;
            temp /= 10;
        }
    }
    printf("它是%d位数\n", count);

    // 逆序输出数字
    temp = num;
    printf("逆序输出: ");

    if (temp == 0) {
        printf("0");
    }
    else {
        // 处理负数
        if (temp < 0) {
            printf("-");
            temp = -temp;
        }

        // 逆序输出每一位
        while (temp != 0) {
            digit = temp % 10;
            printf("%d", digit);
            temp /= 10;
        }
    }
    printf("\n");

    return 0;
}