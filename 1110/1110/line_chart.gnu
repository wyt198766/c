set terminal png size 1000,600 enhanced font 'Arial,12'
set output 'line_chart.png'
set title '重庆各区域二手房平均价格折线图' font 'Arial,16'
set xlabel '区域' font 'Arial,12'
set ylabel '平均价格(万)' font 'Arial,12'
set xtics (1 '渝中区', 2 '江北区', 3 '南岸区', 4 '九龙坡区', 5 '沙坪坝区')
set grid
set style line 1 lc rgb '#0066cc' lw 2 pt 7 ps 1.5
plot 'line_chart_data.txt' using 1:2 with linespoints ls 1 title '平均价格'
