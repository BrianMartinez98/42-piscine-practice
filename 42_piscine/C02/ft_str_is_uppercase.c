#include <stdio.h>

int ft_str_is_uppercase(char *str) {
    if (*str == '\0') {
        return 1;
    }

    while (*str != '\0') {
        if (*str < 'A' || *str > 'Z') {
            return 0;
        }
        str++;
    }

    return 1;
}

int main() {
    char str1[] = "HELLOWORLD";
    char str2[] = "HelloWorld";
    char str3[] = "";

    printf("%d\n", ft_str_is_uppercase(str1));
    printf("%d\n", ft_str_is_uppercase(str2));
    printf("%d\n", ft_str_is_uppercase(str3));

    return 0;
}
