#include <fcntl.h>      // open
#include <unistd.h>     // read, write, close
#include <stdio.h>      // perror
#include <stdlib.h>     // exit

int main(void) {
    int fd_in, fd_out;
    ssize_t bytes_read;
    char buffer[1024];
    long long count_a = 0;
    long long count_A = 0;

    fd_in = open("text.txt", O_RDONLY);
    if (fd_in == -1) {
        perror("open text.txt");
        return 1;
    }

    while ((bytes_read = read(fd_in, buffer, sizeof(buffer))) > 0) {
        for (ssize_t i = 0; i < bytes_read; i++) {
            if (buffer[i] == 'a') {
                count_a++;
            } else if (buffer[i] == 'A') {
                count_A++;
            }
        }
    }

    if (bytes_read == -1) {
        perror("read");
        close(fd_in);
        return 1;
    }

    if (close(fd_in) == -1) {
        perror("close input");
        return 1;
    }

    fd_out = open("count.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd_out == -1) {
        perror("open count.txt");
        return 1;
    }

    char outbuf[128];
    int len = snprintf(outbuf, sizeof(outbuf),
                       "a: %lld\nA: %lld\n", count_a, count_A);

    if (len < 0) {
        perror("snprintf");
        close(fd_out);
        return 1;
    }

    ssize_t bytes_written = write(fd_out, outbuf, (size_t)len);
    if (bytes_written == -1) {
        perror("write");
        close(fd_out);
        return 1;
    }

    if (close(fd_out) == -1) {
        perror("close output");
        return 1;
    }

    return 0;
}
