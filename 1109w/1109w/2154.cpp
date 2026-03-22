#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TOTAL_RECORDS 100000
#define DISTRICT_COUNT 5
#define TYPE_COUNT 3
#define DECORATION_COUNT 3

int main() {
    FILE* file;
    errno_t err = fopen_s(&file, "重庆二手房.csv", "w");
    if (err != 0 || file == NULL) {
        printf("文件创建失败！错误代码: %d\n", err);
        return -1;
    }

    fprintf(file, "序号,区域,户型,面积(㎡),价格(万),楼层,装修\n");

    srand((unsigned int)time(NULL));

    const char* districts[] = { "渝中区","江北区","南岸区","九龙坡区","沙坪坝区" };
    const char* types[] = { "两室一厅","三室一厅","三室两厅" };
    const char* decorations[] = { "精装","简装","毛坯" };

    for (int i = 0; i < TOTAL_RECORDS; i++) {
        float area = 50 + rand() % 150 + (rand() % 100) / 100.0f;
        float price = 50 + rand() % 450 + (rand() % 100) / 100.0f;
        int floor = 1 + rand() % 30;

        fprintf(file, "%d,%s,%s,%.1f,%.1f,%d/%d,%s\n",
            i + 1,
            districts[rand() % DISTRICT_COUNT],
            types[rand() % TYPE_COUNT],
            area,
            price,
            floor,
            30,
            decorations[rand() % DECORATION_COUNT]);

        if ((i + 1) % 10000 == 0) {
            printf("已生成 %d 条数据\n", i + 1);
        }
    }

    fclose(file);
    printf("CSV文件生成完成！共生成 %d 条二手房数据\n", TOTAL_RECORDS);
    return 0;
}