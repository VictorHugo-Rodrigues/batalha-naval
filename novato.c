#include <stdio.h>

int main() {
    int tabuleiro[5][5] = {0};
    int i;

    for (i = 0; i < 3; i++) {
        tabuleiro[i][2] = 1;
        printf("Navio vertical: (%d,%d)\n", i, 2);
    }

    for (i = 1; i < 4; i++) {
        tabuleiro[4][i] = 1;
        printf("Navio horizontal: (%d,%d)\n", 4, i);
    }

    return 0;
}