#include <stdio.h>

int ft_str_is_printable(char *str) {

    if (*str == '\0') {
        return 1;
    }

    while (*str != '\0') {

        if (*str < 32 || *str > 126) {
            return 0;
        }
        str++;
    }

    return 1;
}

int main() {
    char str1[] = "Hello, World!";
    char str2[] = "Hello\tWorld!";
    char str3[] = "";

    printf("%d\n", ft_str_is_printable(str1));
    printf("%d\n", ft_str_is_printable(str2));
    printf("%d\n", ft_str_is_printable(str3));

    return 0;
}
