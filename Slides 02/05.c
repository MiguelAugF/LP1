#include <stdio.h>

void main(void) {
    int numero;
    int soma = 0;
    printf("Digite um numero: ");
    scanf("%d", &numero);
    while (numero != 0) {
        soma = soma + numero;
        printf("Digite outro numero: ");
        scanf("%d", &numero);
    }
    printf("Soma total: %d\n", soma);
}