#include <string.h>
#include <stdio.h>

int main() {
    char dest[20] = "Hello";
    const char *src = ", World!";

    printf("%d\n", strlcat(dest, src, sizeof(dest)));

    // Ahora, dest contiene la cadena concatenada y result contiene la longitud total.
    // Es importante verificar si result es mayor o igual al tamaño del búfer para manejar posibles desbordamientos.

    return 0;
}
