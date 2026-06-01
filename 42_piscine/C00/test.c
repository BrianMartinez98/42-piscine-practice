#include <unistd.h>

void ft_putchar(char c) {
    write(1, &c, 1);
}

void function(char y, char x, char i, char j) {
    ft_putchar(y + '0');
    ft_putchar(x + '0');
    ft_putchar(' ');
    ft_putchar(i + '0');
    ft_putchar(j + '0');
    ft_putchar(',');
    ft_putchar(' ');
}

void comb2(void) {
    int y = 0;
    int x = 0;
    int i = 0;
    int j = 0;

    while (y <= 9) {
        while (x <= 8) {
            while (i <= 9) {
                while (j <= 9) {
                    if (y * 10 + x < i * 10 + j) {  // Evitar la repetición de números
                        function(y, x, i, j);
                    }
                    j++;
                }
                i++;
                j = 0;
            }
            x++;
            i = 0;
        }
        y++;
        x = 0;
    }
}

void ft_print_comb2(void) {
    comb2();
}

int main() {
    ft_print_comb2();
    return 0;
}
