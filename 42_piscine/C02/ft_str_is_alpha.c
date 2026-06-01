#include <stdio.h>

int ft_str_is_alpha(char *str) {

    if (*str == '\0') {
        return 1;
    }

    while (*str != '\0') {
        if ((*str < 'A' || (*str > 'Z' && *str < 'a') || *str > 'z')) {
            return 0;
        }
        str++;
    }

    return 1;
}

int main() {
    char str1[] = "HolaMundo";
    char str2[] = "123abc";
    char str3[] = "";

    printf("%d\n", ft_str_is_alpha(str1));
    printf("%d\n", ft_str_is_alpha(str2));
    printf("%d\n", ft_str_is_alpha(str3));

    return 0;
}
