void ft_ultimate_div_mod(int *a, int *b) {
    int temp_a = *a;
    int c = temp_a / (*b);
    int d = temp_a % (*b);
    *a = c;
    *b = d;
}

int main() {
    int number1 = 5;
    int number2 = 10;

    int *puntero1 = &number1;
    int *puntero2 = &number2;

    ft_ultimate_div_mod(puntero1, puntero2);
    return 0;
}