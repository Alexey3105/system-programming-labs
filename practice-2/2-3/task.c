#include <signal.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

volatile sig_atomic_t counter = 0;  // Флаг для async-signal-safe
volatile sig_atomic_t show_counter = 0;  // SIGUSR1 флаг

// Обработчик SIGUSR1 (async-signal-safe)
void handler_usr1(int sig) {
    show_counter = 1;
}

// Обработчик SIGTERM
void handler_term(int sig) {
    counter = 101;  // Выход из цикла
}

int main(void) {
    // Регистрируем обработчики
    signal(SIGUSR1, handler_usr1);
    signal(SIGTERM, handler_term);
    
    printf("Счетчик 1-100 запущен\n");
    printf("SIGUSR1 (kill -USR1 %d) — показать счетчик\n", getpid());
    printf("SIGTERM (kill %d) — завершить\n", getpid());
    printf("Нажмите Ctrl+C для выхода\n\n");
    
    // Основной цикл: считаем 1-100
    for (counter = 1; counter <= 100; counter++) {
        if (show_counter) {
            char buf[64];
            int len = snprintf(buf, sizeof(buf), "SIGUSR1: счетчик = %d\n", counter);
            write(STDERR_FILENO, buf, len);  // async-signal-safe
            show_counter = 0;
        }
        printf("%d ", counter);
        fflush(stdout);
        sleep(1);
    }
    
    printf("\nСчетчик завершен\n");
    return 0;
}
