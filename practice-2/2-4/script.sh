#!/bin/bash

echo "=== Strace анализ задания 2-4, вариант 2 ===" > analysis.txt
echo "Программа: ./program (stdin → stdout)" >> analysis.txt
echo "Команда: echo 'test' | strace -e trace=read,write ./program" >> analysis.txt
echo "Дата: $(date)" >> analysis.txt
echo "" >> analysis.txt

# Запускаем strace
echo "test input" | strace -e trace=read,write -o trace.log ./program
echo "Полный strace trace:" >> analysis.txt
cat trace.log >> analysis.txt

# Подсчет вызовов
READ_COUNT=$(grep -c "^read(" trace.log || echo 0)
WRITE_COUNT=$(grep -c "^write(" trace.log || echo 0)

echo "" >> analysis.txt
echo "=== СТАТИСТИКА ===" >> analysis.txt
echo "Вызовов read():  $READ_COUNT" >> analysis.txt
echo "Вызовов write(): $WRITE_COUNT" >> analysis.txt

rm -f trace.log
echo "Готово! Анализ в analysis.txt"
