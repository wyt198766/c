#include<stdio.h>
int main()
{
    int m, n, c, t,r,q;
    scanf_s("%d %d", &m, &n);
    q = n;
    // 确保m是较大的数
    if (m < n) {
        t = m;
        m = n;
        n = t;
    }

    // 辗转相除法求最大公约数
    c = m % n;
    while (c != 0)
    {
        m = n;
        n = c;
        c = m % n;
    }
    r = (m * q) / n;

    printf("最大公约数为%d\n最小公倍数为%d\n", n,r);
    return 0;
}