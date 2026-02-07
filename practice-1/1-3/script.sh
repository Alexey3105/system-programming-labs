#!/bin/bash

# Задание 1-3, вариант 2: вложенные директории + secret.txt с правами 600

# Создаем вложенную структуру
mkdir -p level1/level2/level3

# Создаем secret.txt с правами 600 (только владелец: r/w)
touch level1/level2/level3/secret.txt
chmod 600 level1/level2/level3/secret.txt

# Выводим полный путь
echo "Полный путь к secret.txt:"
realpath level1/level2/level3/secret.txt

# Проверяем права
echo "Права доступа:"
ls -l level1/level2/level3/secret.txt

echo "Готово!"
