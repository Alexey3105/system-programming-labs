#!/bin/bash

echo "=== Задание 1-4, вариант 2: Диагностика процессов ===" > report.txt
echo "Пользователь: $USER" >> report.txt
echo "Дата: $(date)" >> report.txt
echo "" >> report.txt

echo "1. Процессы пользователя $USER:" >> report.txt
ps -u $USER >> report.txt 2>/dev/null
echo "" >> report.txt

echo "2. Топ по CPU (top -bn1 | head -20):" >> report.txt
top -bn1 | head -20 >> report.txt 2>/dev/null
echo "" >> report.txt

echo "3. Карта памяти процесса systemd (PID 1):" >> report.txt
echo "PID: 1" >> report.txt
cat /proc/1/maps >> report.txt 2>/dev/null || echo "Не удалось прочитать /proc/1/maps" >> report.txt

echo "" >> report.txt
echo "=== Отчет сгенерирован в report.txt ==="

echo "Готово! Результаты в report.txt"
