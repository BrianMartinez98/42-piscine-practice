#include <stdio.h>

int ft_str_is_numeric(char *str) {
    if (*str == '\0') {
        return 1;
    }

    while (*str != '\0') {
        if (*str < '0' || *str > '9') {
            return 0;
        }
        str++;
    }

    return 1;
}

int main() {
    char str1[] = "12345";
    char str2[] = "123abc";
    char str3[] = "123 ";

    printf("%d\n", ft_str_is_numeric(str1));
    printf("%d\n", ft_str_is_numeric(str2));
    printf("%d\n", ft_str_is_numeric(str3));

    return 0;
}
