#include <stdio.h>

char *ft_strcpy(char *dest, char *src) {
    char *original_dest = dest;

    while ((*dest++ = *src++))
    {}
    return original_dest;
}

int main() {
    char source[] = "Hello, World!";
    char destination[100];
    printf("Destination: %s\n", destination);

    ft_strcpy(destination, source);
    printf("Destination: %s\n", destination);

    return 0;
}
