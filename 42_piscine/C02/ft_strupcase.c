#include <stdio.h>

char *ft_strupcase(char *str) {
    if (*str == '\0') {
        return str;
    }


    while (*str != '\0') {

        if (*str >= 'a' && *str <= 'z') {
            *str = *str - 'a' + 'A';
        }
        str++;
    }

    return str;
}

int main() {
    char str[] = "Hello, World!";

    ft_strupcase(str);


    printf("Cadena modificada: %s\n", str);

    return 0;
}
