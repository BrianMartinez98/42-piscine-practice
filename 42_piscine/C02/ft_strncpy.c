#include <stdio.h>

char *ft_strncpy(char *dest, const char *src, unsigned int n)
{
    char *temp = dest;
    while (n > 0 && (*dest++ = *src++) != '\0')
    {
        n--;
    }

    while (n-- > 0) {
        *dest++ = '\0';
    }

    return temp;
}

int main() {
    char source[] = "Hola, mundo!";
    char destination[20];

    ft_strncpy(destination, source, 3);
    printf("Cadena de destino: %s\n", destination);

    return 0;
}
