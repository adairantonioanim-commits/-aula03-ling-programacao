#include <stdio.h>

int main() {
    int numeros[5]; 
    int i;

    printf("Digite 5 numeros:\n");
    for (i = 0; i < 5; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &numeros[i]);
    }

    printf("\nNúmeros maiores que 10:\n");
    for (i = 0; i < 5; i++) {
        if (numeros[i] > 10) {
            printf("%d\n", numeros[i]);
        }
    }

    return 0;
}

