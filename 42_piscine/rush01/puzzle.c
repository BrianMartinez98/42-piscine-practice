#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

int solve_skycraper()

void write_char(char ch) {
    write(STDOUT_FILENO, &ch, 1);
}

void write_number(int num) {
    if (num == 0) {
        write_char('0');
        return;
    }

    char buffer[10];  // Suficiente para representar enteros de 32 bits
    int i = 0;

    while (num > 0) {
        int digit = num % 10;
        buffer[i] = digit + '0';
        num /= 10;
        i++;
    }

    while (i > 0) {
        i--;
        write_char(buffer[i]);
    }
}

void print_board(int **board) {
    int i = 0;
    while (i < 4) {
        int j = 0;
        while (j < 4) {
            write_number(board[i][j]);
            write_char(' ');
            j++;
        }
        write_char('\n');
        i++;
    }
}

int is_valid(int **board) {
    int i = 0;
    while (i < 4) {
        int row_set[4] = {0};
        int col_set[4] = {0};

        int j = 0;
        while (j < 4) {
            if (row_set[board[i][j] - 1] || col_set[board[j][i] - 1]) {
                return 0;  // Número repetido en fila o columna
            }
            row_set[board[i][j] - 1] = 1;
            col_set[board[j][i] - 1] = 1;
            j++;
        }
        i++;
    }
    return 1;
}

int solve(int **board, int *views, int index) {
    if (index == 16) {
        if (is_valid(board)) {
            print_board(board);
            return 1;
        }
        return 0;
    }

    int row = index / 4;
    int col = index % 4;

    int i = 1;
    while (i <= 4) {
        board[row][col] = i;
        int next_index = index + 1;

        if (solve(board, views, next_index)) {
            return 1;
        }
        i++;
    }

    return 0;
}

void write_message(const char *message) {
    while (*message != '\0') {
        write_char(*message);
        message++;
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        write_message("Error: Se esperan 16 números separados por espacios.\n");
        return EXIT_FAILURE;
    }

    int *views = (int *)malloc(16 * sizeof(int));
    if (views == NULL) {
        return EXIT_FAILURE;
    }

    int **board = (int **)malloc(4 * sizeof(int *));
    if (board == NULL) {
        free(views);
        return EXIT_FAILURE;
    }

    int i = 0;
    while (i < 4) {
        board[i] = (int *)malloc(4 * sizeof(int));
        if (board[i] == NULL) {
            while (i > 0) {
                free(board[i - 1]);
                i--;
            }
            free(views);
            free(board);
            return EXIT_FAILURE;
        }
        i++;
    }

    char *input = argv[1];

    i = 0;
    int input_index = 0;
    int current_number = 0;
    while (i < 16 && input[input_index] != '\0') {
        if (input[input_index] >= '0' && input[input_index] <= '9') {
            current_number = current_number * 10 + (input[input_index] - '0');
        } else if (input[input_index] == ' ') {
            views[i++] = current_number;
            current_number = 0;
        }
        input_index++;
    }
    views[i] = current_number;

    // Verificar si se han leído 16 números
    if (i != 16) {
        write_message("Error: Se esperan 16 números.\n");

        i = 0;
        while (i < 4) {
            free(board[i]);
            i++;
        }
        free(views);
        free(board);
        return EXIT_FAILURE;
    }

    if (solve(board, views, 0) == 0) {
        write_message("Error\n");

        i = 0;
        while (i < 4) {
            free(board[i]);
            i++;
        }
        free(views);
        free(board);
        return EXIT_FAILURE;
    }

    i = 0;
    while (i < 4) {
        free(board[i]);
        i++;
    }
    free(views);
    free(board);

    return EXIT_SUCCESS;
}
