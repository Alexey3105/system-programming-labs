# Практика 2, задание 2-4, вариант 2

**Программа `./program`** читает `stdin` и пишет в `stdout`. **Strace** анализирует вызовы `read()`/`write()`.[file:3]

## Этапы анализа
1. `./program` — копирует stdin → stdout
2. `strace -e trace=read,write` — только read/write вызовы
3. Результат → `analysis.txt`

## Компиляция
```bash
gcc -Wall -Wextra -o program program.c
