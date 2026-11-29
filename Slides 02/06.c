#include <stdio.h>
void main(void) {
    int N;
    int soma = 0;
    printf("Digite N: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        soma = soma + i;
    }
    printf("Resultado: %d\n", soma);

}