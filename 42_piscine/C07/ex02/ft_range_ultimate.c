#include <stdio.h>
#include <stdlib.h>

int	*ft_ultimate_range(int min, int max)
{
    int *a;
    int i = 0;

    a = malloc((max - min) * sizeof(int));
    while (min < max) {
        a[i++] = min;
        min++;
    }
    return a;
}

int main() {
    int *x = ft_ultimate_range(1, 8);
    for (int i = 0; i < 7; i++) {
        printf("%d ", x[i]);
    }
    return 0;
}
