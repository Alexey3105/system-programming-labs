# Практика 1, задание 1-3, вариант 2

Bash-скрипт создает вложенные директории `level1/level2/level3`, файл `secret.txt` с правами `600` (только владелец: чтение/запись) и выводит полный путь.[file:3]


## Запуск
```bash
chmod +x script.sh
./script.sh

## Результаты выполнения
Полный путь к secret.txt:
/mnt/c/Users/armpe/system-programming-labs/system-programming-labs/practice-1/1-3/level1/level2/level3/secret.txt
chmod не сработал (NTFS)
Права доступа:
-rwxrwxrwx 1 armpe armpe 0 Feb  7 12:15 level1/level2/level3/secret.txt
Готово!
