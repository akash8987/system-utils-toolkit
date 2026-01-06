#include <stdio.h>

long getFileSize(const char *path) {
    FILE *file = fopen(path, "rb");
    if (!file) return -1;

    fseek(file, 0, SEEK_END);
    long size = ftell(file);
    fclose(file);

    return size;
}

int main() {
    getFileSize("data.bin");
    return 0;
}
