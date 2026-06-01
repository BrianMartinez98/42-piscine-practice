#include <stdio.h>

char *ft_strlowcase(char *str) {
    if (*str == '\0') {
        return str;
    }

    while (*str != '\0') {
        if (*str >= 'A' && *str <= 'Z') {
            *str = *str - 'A' + 'a';
        }
        str++;
    }

    return str;
}

int main() {
    char str[] = "Hello, World!";
    ft_strlowcase(str);
    printf("Cadena modificada: %s\n", str);

    return 0;
}
