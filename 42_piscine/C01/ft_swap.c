#include <stdio.h>

void ft_swap(int *a, int *b) {
    int *temp = *a;
    *a = *b;
    *b = *temp;
}

int main() {
    int x = 5;
    int y = 10;
    printf("Antes del intercambio: x = %d, y = %d\n", x, y);
    ft_swap(&x, &y);
    printf("Después del intercambio: x = %d, y = %d\n", x, y);
    return 0;
}
