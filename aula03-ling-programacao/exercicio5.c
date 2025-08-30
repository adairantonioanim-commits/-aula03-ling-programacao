#include <stdio.h>

int main() {
    int matriz[2][3];
    int i, j, cont = 0;

    printf("Digite os elementos da matriz 2x3:\n");
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            printf("Elemento [%d][%d]: ", i, j);
            scanf("%d", &matriz[i][j]);
        }
    }

    if (matriz[0][0] > 5) cont++;
    if (matriz[0][1] > 5) cont++;
    if (matriz[0][2] > 5) cont++;
    if (matriz[1][0] > 5) cont++;
    if (matriz[1][1] > 5) cont++;
    if (matriz[1][2] > 5) cont++;

    printf("Quantidade de elementos maiores que 5: %d\n", cont);
    return 0;
}

