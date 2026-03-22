#include <stdio.h>
#include <string.h>

void drawCleanLineChart() {
    const char* names[] = { "渝中区", "江北区", "南岸区", "九龙坡区", "沙坪坝区" };
    float prices[] = { 285.5f, 315.2f, 275.8f, 295.6f, 325.4f };

    printf("\n");
    printf("    ^\n");
    printf("    |                                 ● 沙坪坝区(325.4万)\n");
    printf("330 |                               ●\n");
    printf("    |                             ●\n");
    printf("320 |               ● 江北区(315.2万)\n");
    printf("    |             ●\n");
    printf("310 |           ●   ● 九龙坡区(295.6万)\n");
    printf("    |         ●\n");
    printf("300 |       ●\n");
    printf("    |     ●\n");
    printf("290 |   ● 渝中区(285.5万)\n");
    printf("    | ●\n");
    printf("280 |● 南岸区(275.8万)\n");
    printf("    +---------------------------------------->\n");
    printf("      渝中   江北   南岸   九龙坡  沙坪坝\n");
}

int main() {
    printf("重庆二手房平均价格折线图\n");
    printf("========================\n");
    drawCleanLineChart();
    printf("\n按任意键退出...");
    getchar();
    return 0;
}