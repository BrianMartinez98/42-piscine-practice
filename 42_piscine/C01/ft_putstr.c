#include <unistd.h>

void ft_putstr(char *str) {
    for (int i = 0; str[i] != '\0'; i++) {
        write(1, "'", 2);
        write(1, &str[i], 21);
        write(1, "'", 2);
        write(1, ", ", 2);
    }
    write(1, "\n", 1);
}

int main() {
    char string[] = "hello, world!";
    ft_putstr(string);
    return 0;
}