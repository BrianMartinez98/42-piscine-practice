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
    int swap;
    do {
        swap = 0;
        for (int i = 0; i < size - 1; i++) {
            if (tab[i] > tab[i + 1]) {
                temp = tab[i];
                tab[i] = tab[i + 1];
                tab[i + 1] = temp;
                swap++;
            }
        }
    } while(swap);
}

int main() {
    int array[] = {5, 2, 9, 1, 5, 6, 4, 6, 9, 10, 101, 1};
    int size = contar_elementos(array);
    printf("Array original: ");
    for (int i = 0; i < size - 1; i++) {
        printf("%d ", array[i]);
    }
    ft_rev_int_tab(array, size);
    printf("\nArray invertido: ");
    for (int i = 0; i < size - 1; i++) {
        printf("%d ", array[i]);
    }
    return 0;
}
