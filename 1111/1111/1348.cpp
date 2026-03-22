#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_DISTRICTS 10

void generateExcelChartData() {
    FILE* csv, * excel;
    fopen_s(&csv, "重庆二手房.csv", "r");
    fopen_s(&excel, "chart_data.csv", "w");

    if (!csv || !excel) {
        printf("文件打开失败\n");
        return;
    }

    char line[1024];
    fgets(line, sizeof(line), csv); // 跳过表头

    // 统计各区域数据
    char districts[MAX_DISTRICTS][20] = { 0 };
    int counts[MAX_DISTRICTS] = { 0 };
    float totalPrices[MAX_DISTRICTS] = { 0 };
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

            if (!found && districtCount < MAX_DISTRICTS) {
                strcpy_s(districts[districtCount], sizeof(districts[districtCount]), district);
                counts[districtCount] = 1;
                totalPrices[districtCount] = price;
                districtCount++;
            }
        }
    }
    fclose(csv);

    // 写入Excel数据
    fprintf(excel, "区域,房源数量,平均价格(万),总价值(万)\n");
    for (int i = 0; i < districtCount; i++) {
        float avgPrice = totalPrices[i] / counts[i];
        fprintf(excel, "%s,%d,%.1f,%.1f\n",
            districts[i], counts[i], avgPrice, totalPrices[i]);
    }
    fclose(excel);

    printf("Excel数据已生成: chart_data.csv\n");
    printf("请用Excel打开并创建柱状图！\n");
}

void generatePriceDistribution() {
    FILE* csv, * excel;
    fopen_s(&csv, "重庆二手房.csv", "r");
    fopen_s(&excel, "price_distribution.csv", "w");

    if (!csv || !excel) return;

    char line[1024];
    fgets(line, sizeof(line), csv);

    int ranges[6] = { 0 }; // 0-100, 100-200, 200-300, 300-400, 400-500, 500+
    const char* labels[] = { "0-100万", "100-200万", "200-300万", "300-400万", "400-500万", "500万以上" };

    while (fgets(line, sizeof(line), csv)) {
        float price;
        if (sscanf_s(line, "%*d,%*[^,],%*[^,],%*f,%f", &price) == 1) {
            int index = (int)(price / 100);
            if (index > 5) index = 5;
            ranges[index]++;
        }
    }
    fclose(csv);

    // 写入价格分布数据
    fprintf(excel, "价格区间,房源数量\n");
    for (int i = 0; i < 6; i++) {
        fprintf(excel, "%s,%d\n", labels[i], ranges[i]);
    }
    fclose(excel);

    printf("价格分布数据已生成: price_distribution.csv\n");
}

int main() {
    printf("生成Excel柱状图数据\n");
    printf("===================\n");

    generateExcelChartData();
    generatePriceDistribution();

    printf("\n使用说明:\n");
    printf("1. 用Excel打开 chart_data.csv\n");
    printf("2. 选择数据 → 插入 → 柱状图\n");
    printf("3. 用Excel打开 price_distribution.csv 创建价格分布图\n");

    printf("\n按任意键退出...");
    getchar();
    return 0;
}