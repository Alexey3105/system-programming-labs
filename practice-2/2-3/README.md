# Практика 2, задание 2-3, вариант 2

**Программа считает 1-100** (задержка 1с). Обрабатывает сигналы:
- **SIGUSR1** (`kill -USR1 PID`) — выводит текущий счетчик
- **SIGTERM** (`kill PID`) — завершает программу[file:3]

## Требования выполнены ✓
| Требование | Реализация |
|------------|------------|
| `signal()` или `sigaction()` | `signal(SIGUSR1, handler)` |
| **Async-signal-safe** | `write(STDERR_FILENO)` вместо `printf()` |
| `volatile sig_atomic_t` | `volatile sig_atomic_t counter, show_counter` |

## Терминал 2 (через 5-10 сек):

PID=$(pgrep task)         # например: 1799
kill -USR1 $PID           # Покажет счетчик
kill $PID                 # Завершит

## Результаты (реальный тест)

Счетчик 1-100 запущен
SIGUSR1 (kill -USR1 1799) — показать счетчик
1 2 3 ... 27 SIGUSR1: счетчик = 28 ✓
28 29 30 ... Счетчик завершен ✓


## Компиляция
```bash
gcc -Wall -Wextra -o task task.c
