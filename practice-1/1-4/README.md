# Практика 1, задание 1-4, вариант 2

Bash-скрипт собирает диагностику процессов пользователя и сохраняет в `report.txt`:[file:3]

1. **`ps -u $USER`** — процессы текущего пользователя
2. **`top -bn1`** — топ по CPU (первые 20 строк)  
3. **`cat /proc/1/maps`** — карта памяти systemd (PID 1)
4. **Результаты** → `report.txt`

## Запуск
```bash
chmod +x script.sh
./script.sh
cat report.txt  # посмотреть результаты

## Пример report.txt

=== Задание 1-4, вариант 2: Диагностика процессов ===
Пользователь: armpe
Дата: Sat Feb  7 12:20:30 +04 2026

1. Процессы пользователя armpe:
    PID TTY          TIME CMD
    289 pts/0    00:00:00 bash
    356 pts/1    00:00:00 bash

2. Топ по CPU (top -bn1 | head -20):
  PID USER      PR  NI    VIRT    RES    SHR S  %CPU  %MEM     TIME+ COMMAND
    1 root      20   0   21788  12148   9204 S   0.0   0.1   0:00.32 systemd

3. Карта памяти процесса systemd (PID 1):
PID: 1
55d2a6c00000-55d2a6c02000 r-xp 00000000 08:01 12345 /usr/lib/systemd/systemd
...
