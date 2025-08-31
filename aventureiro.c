#include <stdio.h>

int main() {
    int tabuleiro[10][10] = {0};
    int i;

    for (i = 0; i < 4; i++) tabuleiro[i][2] = 3;

    for (i = 3; i < 7; i++) tabuleiro[5][i] = 3;

    for (i = 0; i < 4; i++) tabuleiro[i][i] = 3;

    for (i = 0; i < 4; i++) tabuleiro[i][9 - i] = 3;

    for (int x = 0; x < 10; x++) {
        for (int y = 0; y < 10; y++) {
            printf("%d ", tabuleiro[x][y]);
        }
        printf("\n");
    }

    return 0;
}
