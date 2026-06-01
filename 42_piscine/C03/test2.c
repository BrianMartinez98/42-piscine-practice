#include <stdio.h>

char *my_strstr(const char *haystack, const char *needle) {
    if (*needle == '\0') {
        return (char *)haystack;  // Si needle es una cadena vacía, devolver el inicio de haystack
    }

    while (*haystack != '\0') {
        int i = 0;

        while (haystack[i] != '\0' && needle[i] != '\0' && haystack[i] == needle[i]) {
            i++;
        }

        if (needle[i] == '\0') {
            return (char *)haystack;  // Encontrada la subcadena
        }

        haystack++;
    }

    return NULL;  // Subcadena no encontrada
}

int main() {
    const char *haystack = "Hello, world!";
    const char *needle = "world";

    char *result = my_strstr(haystack, needle);

    if (result != NULL) {
        printf("Encontrado: %s\n", result);
    } else {
        printf("No encontrado\n");
    }

    return 0;
}
