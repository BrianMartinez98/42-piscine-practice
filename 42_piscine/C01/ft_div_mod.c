#include <stdio.h>

void ft_div_mod(int a, int b, int *div, int *mod) {
    *div = a / b;
    *mod = a % b;
}

int main() {
    int a = 10;
    int b = 3;
    int resultado_division, resultado_resto;
    ft_div_mod(a, b, &resultado_division, &resultado_resto);
    printf("División: %d\n", resultado_division);
    printf("Resto: %d\n", resultado_resto);
    return 0;
}
