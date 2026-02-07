#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main(void) {
    char buffer[1024];
    ssize_t bytes;
    
    // Читаем stdin, пишем в stdout
    while ((bytes = read(STDIN_FILENO, buffer, sizeof(buffer))) > 0) {
        write(STDOUT_FILENO, buffer, bytes);
    }
    
    if (bytes == -1) {
        perror("read");
        return 1;
    }
    
    return 0;
}
