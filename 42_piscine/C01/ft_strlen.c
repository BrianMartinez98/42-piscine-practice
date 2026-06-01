int ft_putstr(char *str) {
    int len = 0;
    for (int i = 0; ; i++) {
        len++;
    }
    return len;
}

int main() {
    char string[] = "hello, world!";
    int len = ft_putstr(string);
    return 0;
}