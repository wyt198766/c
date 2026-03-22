#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void generateExcelReadyCSV() {
    FILE* csv, * excel;
    fopen_s(&csv, "重庆二手房.csv", "r");
    fopen_s(&excel, "house_chart_data.csv", "w");

    if (!csv || !excel) {
        printf("文件打开失败\n");
        return;
    }

    char line[1024];
    fgets(line, sizeof(line), csv);

    // 统计各区域数据
    char districts[10][20] = { 0 };
    int counts[10] = { 0 };
    float totalPrices[10] = { 0 };
    int districtCount = 0;

    while (fgets(line, sizeof(line), csv)) {
        char district[20];
        float price;

        if (sscanf_s(line, "%*d,%[^,],%*[^,],%*f,%f",
            district, (unsigned)sizeof(district), &price) == 2) {

            int found = 0;
            for (int i = 0; i < districtCount; i++) {
                if (strcmp(districts[i], district) == 0) {
                    counts[i]++;
                    totalPrices[i] += price;
                    found = 1;
                    break;
                }
            }

            if (!found && districtCount < 10) {
                strcpy_s(districts[districtCount], sizeof(districts[districtCount]), district);
                counts[districtCount] = 1;
                totalPrices[districtCount] = price;
                districtCount++;
            }
        }
    }
    fclose(csv);

    // 写入CSV数据
    fprintf(excel, "区域,房源数量,平均价格\n");
    for (int i = 0; i < districtCount; i++) {
        float avgPrice = totalPrices[i] / counts[i];
        fprintf(excel, "%s,%d,%.1f\n", districts[i], counts[i], avgPrice);
    }
    fclose(excel);

    printf("CSV文件已生成: house_chart_data.csv\n");
}

void showExcelInstructions() {
    printf("\n在Excel中创建柱状图的步骤:\n");
    printf("==========================\n");
    printf("1. 打开Excel\n");
    printf("2. 文件 → 打开 → 选择 house_chart_data.csv\n");
    printf("3. 选择所有数据（从A1到C列最后）\n");
    printf("4. 点击【插入】菜单\n");
    printf("5. 选择【柱形图】图标\n");
    printf("6. 选择【簇状柱形图】\n");
    printf("7. 图表就生成了！\n\n");
}

int main() {
    printf("生成Excel柱状图数据...\n");
    generateExcelReadyCSV();
    showExcelInstructions();

    printf("文件已生成，请按上述步骤在Excel中创建柱状图。\n");
    printf("\n按任意键退出...");
    getchar();
    return 0;
}