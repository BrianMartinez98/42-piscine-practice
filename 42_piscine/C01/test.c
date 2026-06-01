#include <stdio.h>

int contar_elementos(int *tab) {
    int count = 0;
    while (*tab != '\0') {
        count++;
        tab++;
    }
    return count;
}

void ft_rev_int_tab(int *tab, int size) {
    int temp;
    int swap = 1; // Inicializar swap para entrar al bucle while

    // Bucle while que replica la lógica del bucle do-while
    while (swap) {
        swap = 0;

        // Bucle while que reemplaza el bucle for
        int i = 0;
        while (i < size - 1) {
            if (tab[i] > tab[i + 1]) {
                // Lógica de intercambio
                temp = tab[i];
                tab[i] = tab[i + 1];
                tab[i + 1] = temp;

                swap++;
            }
            i++;
        }
    }
}

int main() {
    int array[] = {5, 2, 9, 1, 5, 6, 4, 6, 9, 10, 101, 1};
    int size = contar_elementos(array);

    printf("Array original: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    ft_rev_int_tab(array, size);

    printf("\nArray invertido: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }

    return 0;
}
