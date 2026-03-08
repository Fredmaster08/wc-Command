

#include <stdio.h>

int main() {
    

    FILE *fd = fopen("fred.txt", "rb");

    fseek(fd, 0, SEEK_END);
    long size = ftell(fd);
    rewind(fd);

    char buffer[size + 1];
    
    fread(buffer, sizeof(char), size, fd);
    buffer[size] = '\0';
    printf("%s\n", buffer);

    int count;

    for(int i = 0; size != '\0'; i++) {
        count++;   
    }
    printf("Lines: %d\n", count);

    for(int i = 0; i < size; i++) {

        count++;
    }


    fclose(fd);
    
    return 0;
}
