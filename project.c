#include <stdio.h>

int main() {
    FILE* fp = fopen("example.txt", "r");
    if (fp == NULL) {
        perror("Error opening file");
        return 1;
    }
    char buffer[15];
    fread(buffer, sizeof(char), 10, fp); // Leave 1 byte for '\0'
    buffer[14] = '\0'; // Null-terminate the string

    printf("Read using fread: %s\n", buffer);

    // char name[20];  // allocate memory
    // int score;

    // fscanf(fp, "%s %d", name, &score);  // now safe
    // printf("Read using fscanf: %s:%d\n", name, score);

    fclose(fp);
    return 0;
}