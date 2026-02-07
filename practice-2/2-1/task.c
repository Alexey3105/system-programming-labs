#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

long long sum_result = 0;
long long prod_result = 0;

// Поток 1: сумма 1+2+...+1000
void* sum_thread(void* arg __attribute__((unused))) {
    long long sum = 0;
    for (int i = 1; i <= 1000; i++) {
        sum += i;
    }
    pthread_exit((void*)sum);
}

// Поток 2: произведение 1*2*...*10
void* prod_thread(void* arg __attribute__((unused))) {
    long long prod = 1;
    for (int i = 1; i <= 10; i++) {
        prod *= i;
    }
    pthread_exit((void*)prod);
}

int main(void) {
    pthread_t thread1, thread2;
    void* sum_ret;
    void* prod_ret;

    // Создаем поток 1 (сумма)
    if (pthread_create(&thread1, NULL, sum_thread, NULL) != 0) {
        perror("pthread_create sum");
        return 1;
    }

    // Создаем поток 2 (произведение)
    if (pthread_create(&thread2, NULL, prod_thread, NULL) != 0) {
        perror("pthread_create prod");
        return 1;
    }

    // Ждем завершения потоков и получаем результаты
    pthread_join(thread1, &sum_ret);
    pthread_join(thread2, &prod_ret);

    sum_result = (long long)sum_ret;
    prod_result = (long long)prod_ret;

    printf("Поток 1 (сумма 1-1000): %lld\n", sum_result);
    printf("Поток 2 (произведение 1-10): %lld\n", prod_result);

    return 0;
}
