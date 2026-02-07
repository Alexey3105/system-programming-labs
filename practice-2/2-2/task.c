#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>

#define N 10

int arr[N] = {0};                    // Глобальный массив
pthread_mutex_t mutex = PTHREAD_MUTEX_INITIALIZER;  // Мьютекс

// Функция потока i: arr[i] = i*10
void* thread_func(void* arg) {
    int i = (int)(long)arg;          // ID потока из аргумента
    
    pthread_mutex_lock(&mutex);      // Захват мьютекса
    arr[i] = i * 10;                 // Критическая секция
    printf("Поток %d: arr[%d] = %d\n", i, i, arr[i]);
    pthread_mutex_unlock(&mutex);    // Освобождение мьютекса
    
    return NULL;
}

int main(void) {
    pthread_t threads[N];
    
    // Создаем 10 потоков
    for (int i = 0; i < N; i++) {
        if (pthread_create(&threads[i], NULL, thread_func, (void*)(long)i) != 0) {
            perror("pthread_create");
            return 1;
        }
    }
    
    // Ждем завершения всех потоков
    for (int i = 0; i < N; i++) {
        pthread_join(threads[i], NULL);
    }
    
    // Выводим финальный массив
    printf("\nФинальный массив arr[]:\n");
    for (int i = 0; i < N; i++) {
        printf("arr[%d] = %d ", i, arr[i]);
    }
    printf("\n");
    
    pthread_mutex_destroy(&mutex);
    return 0;
}
