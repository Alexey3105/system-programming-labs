#include <unistd.h>     // fork, exec
#include <sys/wait.h>   // wait
#include <stdio.h>      // perror, printf
#include <stdlib.h>     // exit

int main(void) {
    pid_t pid = fork();

    if (pid == -1) {
        perror("fork");
        return 1;
    }

    if (pid == 0) {
        // Дочерний процесс
        printf("Дочерний PID: %d, PPID: %d\n", getpid(), getppid());
        
        execl("/bin/ls", "ls", "-la", NULL);
        
        // Если execl не сработал
        perror("execl");
        exit(1);
    } else {
        // Родительский процесс
        printf("Родитель PID: %d, дочерний PID: %d\n", getpid(), pid);
        
        int status;
        wait(&status);
        
        printf("Команда ls завершена\n");
    }

    return 0;
}
