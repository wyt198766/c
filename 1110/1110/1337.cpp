#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define DISTRICT_COUNT 5

void generateCSV() {
    FILE* file;
    errno_t err = fopen_s(&file, "重庆二手房.csv", "w");
    if (err != 0 || file == NULL) {
        printf("无法创建CSV文件！错误代码: %d\n", err);
        return;
    }

    fprintf(file, "序号,区域,户型,面积(㎡),价格(万),楼层,装修\n");
    srand((unsigned int)time(NULL));

    const char* districts[] = { "渝中区","江北区","南岸区","九龙坡区","沙坪坝区" };
    const char* types[] = { "两室一厅","三室一厅","三室两厅" };
    const char* decorations[] = { "精装","简装","毛坯" };

    for (int i = 0; i < 1000; i++) {
        float area = 50 + rand() % 150 + (rand() % 100) / 100.0f;
        float price = 50 + rand() % 450 + (rand() % 100) / 100.0f;
        int floor = 1 + rand() % 30;

        fprintf(file, "%d,%s,%s,%.1f,%.1f,%d/%d,%s\n",
            i + 1, districts[rand() % 5], types[rand() % 3],
            area, price, floor, 30, decorations[rand() % 3]);
    }
    fclose(file);
}

void createLineChartData() {
    FILE* csv, * data;
    errno_t err1 = fopen_s(&csv, "重庆二手房.csv", "r");
    errno_t err2 = fopen_s(&data, "line_chart_data.txt", "w");

    if (err1 != 0 || csv == NULL || err2 != 0 || data == NULL) {
        printf("无法打开文件！错误代码: %d, %d\n", err1, err2);
        return;
    }

    char line[256];
    fgets(line, sizeof(line), csv); // 跳过表头

    // 按区域统计平均价格
    float districtPrices[DISTRICT_COUNT] = { 0 };
    int districtCounts[DISTRICT_COUNT] = { 0 };
    const char* districts[] = { "渝中区","江北区","南岸区","九龙坡区","沙坪坝区" };

    while (fgets(line, sizeof(line), csv)) {
        char district[20];
        float price;
        sscanf_s(line, "%*d,%[^,],%*[^,],%*f,%f", district, (unsigned)sizeof(district), &price);

        for (int i = 0; i < DISTRICT_COUNT; i++) {
            if (strcmp(district, districts[i]) == 0) {
                districtPrices[i] += price;
                districtCounts[i]++;
                break;
            }
        }
    }

    // 计算平均价格并写入数据文件
    fprintf(data, "# 区域 平均价格(万)\n");
    for (int i = 0; i < DISTRICT_COUNT; i++) {
        float avgPrice = districtCounts[i] > 0 ? districtPrices[i] / districtCounts[i] : 0;
        fprintf(data, "%d %.2f\n", i + 1, avgPrice);
    }

    fclose(csv);
    fclose(data);
}

void createLineChartScript() {
    FILE* script;
    errno_t err = fopen_s(&script, "line_chart.gnu", "w");
    if (err != 0 || script == NULL) {
        printf("无法创建脚本文件！错误代码: %d\n", err);
        return;
    }

    fprintf(script, "set terminal png size 1000,600 enhanced font 'Arial,12'\n");
    fprintf(script, "set output 'line_chart.png'\n");
    fprintf(script, "set title '重庆各区域二手房平均价格折线图' font 'Arial,16'\n");
    fprintf(script, "set xlabel '区域' font 'Arial,12'\n");
    fprintf(script, "set ylabel '平均价格(万)' font 'Arial,12'\n");
    fprintf(script, "set xtics (1 '渝中区', 2 '江北区', 3 '南岸区', 4 '九龙坡区', 5 '沙坪坝区')\n");
    fprintf(script, "set grid\n");
    fprintf(script, "set style line 1 lc rgb '#0066cc' lw 2 pt 7 ps 1.5\n");
    fprintf(script, "plot 'line_chart_data.txt' using 1:2 with linespoints ls 1 title '平均价格'\n");

    fclose(script);
}

int main() {
    printf("生成二手房数据...\n");
    generateCSV();

    printf("处理折线图数据...\n");
    createLineChartData();

    printf("创建折线图脚本...\n");
    createLineChartScript();

    printf("生成折线图...\n");
    system("gnuplot line_chart.gnu");
    printf("折线图已生成: line_chart.png\n");

    return 0;
}