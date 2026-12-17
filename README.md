# Lab 2: Performance Measurement and Analysis

Програма: множення матриць 1500x1500 (double), C, gcc.

## Збірка
gcc -O0 -g -fno-omit-frame-pointer matmul.c -o matmul_O0
gcc -O3 -march=native -g -fno-omit-frame-pointer matmul.c -o matmul_O3

## Виміри
- FlameGraph: flame_O0.svg, flame_O3.svg
- /usr/bin/time --verbose: results/time_O0.txt, results/time_O3.txt
- perf stat -d: results/perf_stat_O0.txt, results/perf_stat_O3.txt
- perf report: results/perf_report_O0.txt, results/perf_report_O3.txt
- Енергія (RAPL): results/energy_summary_O0.md, results/energy_summary_O3.md
- Асемблер multiply: results/asm_multiply_O0.txt, results/asm_multiply_O3.txt

## Порівняння -O0 / -O3
| Метрика | -O0 | -O3 |
|---|---|---|
| Час, с | 6.77 | 0.86 |
| Інструкції | 138.7 млрд | 3.49 млрд |
| Такти | 28.8 млрд | 2.75 млрд |
| IPC | 4.8 | 1.3 |
| E_повна, Дж | 144.6 | 13.0 |
| E_прогр, Дж | 126.6 | 11.0 |

Висновок: -O3 векторизує цикл множення (AVX2, FMA), тому програма виконується у ~8 разів швидше і споживає у ~11 разів менше енергії.

