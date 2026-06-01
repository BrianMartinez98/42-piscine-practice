#include <stdio.h>

int is_alphanumeric(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9');
}

char *ft_strcapitalize(char *str) {
    if (*str == '\0') {
        return str;
    }
    int capitalizeNext = 1;
    while (*str != '\0') {
        if (is_alphanumeric(*str)) {
            if (capitalizeNext) {
                if (*str >= 'a' && *str <= 'z') {
                    *str = *str - 'a' + 'A';
                }
                capitalizeNext = 0;
            }
            else {
                if (*str >= 'A' && *str <= 'Z') {
                    *str = *str - 'A' + 'a';
                }
            }
        }
        else {
            capitalizeNext = 1;
        }

        str++;
    }

    return str;
}

int main() {
    char str[] = "salut, commEnt tu vas ? 42mots quarante-deux; cinquante+et+un";


    ft_strcapitalize(str);


    printf("Cadena modificada: %s\n", str);

    return 0;
}
