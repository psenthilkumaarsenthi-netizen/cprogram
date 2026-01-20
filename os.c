#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    int fd;
    char buffer[20];

    // Open the file in read-only mode
    fd = open("abc.txt", O_RDONLY);
    if (fd < 0) {
        perror("open failed");
        exit(1);
    }

    // Move file pointer 5 bytes from the beginning
    if (lseek(fd, 5, SEEK_SET) < 0) {
        perror("lseek");
        exit(1);
    }

    // Read the next 10 bytes
    int n = read(fd, buffer, 10);
    if (n < 0) {
        perror("read");
        exit(1);
    }

    buffer[n] = '\0';  // Null terminate the string
    printf("Read after seeking: %s\n", buffer);

    // Get file size
    int size = lseek(fd, 0, SEEK_END);
    if (size < 0) {
        perror("lseek");
        exit(1);
    }

    printf("File size: %d bytes\n", size);

    close(fd);
    return 0;
}
