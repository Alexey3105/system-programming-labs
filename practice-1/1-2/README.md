# Практика 1, задание 1-2, вариант 2

Создает 2 процесса с `fork()` и `exec()`. Дочерний запускает `ls -la`, родитель ждет завершения и выводит сообщение.

## Компиляция
```bash
gcc -Wall -Wextra -o task task.c

## Запуск 
./task

## Результаты

Родитель PID: 1561, дочерний PID: 1562
Дочерний PID: 1562, PPID: 1561
total 20
drwxrwxrwx 1 armpe armpe  4096 Feb  7  2026 .
drwxrwxrwx 1 armpe armpe  4096 Feb  7 12:05 ..
-rwxrwxrwx 1 armpe armpe     0 Feb  7 12:04 README.md
-rwxrwxrwx 1 armpe armpe 16352 Feb  7  2026 task
-rwxrwxrwx 1 armpe armpe   877 Feb  7 12:06 task.c
Команда ls завершена
