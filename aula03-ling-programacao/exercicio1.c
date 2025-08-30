#include <stdio.h>

int main() {
    int numeros[4];  
    int i;
    float soma = 0, media;

    for (i = 0; i < 4; i++) {
        printf("Digite o %d numero: ", i + 1);
        scanf("%d", &numeros[i]);
        soma += numeros[i];
    }

    media = soma / 4.0;

    printf("A media e: %.2f\n", media);
    
    return 0;
}

