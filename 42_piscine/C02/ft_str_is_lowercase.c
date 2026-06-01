#include <stdio.h>

int ft_str_is_lowercase(char *str) {

    if (*str == '\0') {
        return 1;
    }

    while (*str != '\0') {
        if (*str < 'a' || *str > 'z') {
            return 0;
        }
        str++;
    }

    return 1;
}

int main() {
    char str1[] = "helloworld";
    char str2[] = "HelloWorld";
    char str3[] = "";

    printf("%d\n", ft_str_is_lowercase(str1));
    printf("%d\n", ft_str_is_lowercase(str2));
    printf("%d\n", ft_str_is_lowercase(str3));

    return 0;
}
