#include <stdio.h>

int main() {
    int matriz[2][2];
    int i, j, maior;

    printf("Digite os elementos da matriz 2x2:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    maior = matriz[0][0];

    if (matriz[0][1] > maior) maior = matriz[0][1];
    if (matriz[1][0] > maior) maior = matriz[1][0];
    if (matriz[1][1] > maior) maior = matriz[1][1];

    printf("Maior elemento: %d\n", maior);
    return 0;
}
