#include <stdio.h>

int main() {
    char nomes[20][50];
    int pontos[20];

    int vitorias, empates, derrotas;
    int maior, menor;

    for (int i = 0; i < 20; i++) {

        printf("Nome do time: ");
        scanf("%49s", nomes[i]);

        printf("Vitorias: ");
        scanf("%d", &vitorias);

        printf("Empates: ");
        scanf("%d", &empates);

        printf("Derrotas: ");
        scanf("%d", &derrotas);

        pontos[i] = 3 * vitorias + empates;

        if (i == 0) {
            maior = pontos[i];
            menor = pontos[i];
        }

        if (pontos[i] > maior) {
            maior = pontos[i];
        }

        if (pontos[i] < menor) {
            menor = pontos[i];
        }
    }

    printf("\nTimes com mais pontos:\n");

    for (int i = 0; i < 20; i++) {
        if (pontos[i] == maior) {
            printf("%s - %d pontos\n", nomes[i], pontos[i]);
        }
    }

    printf("\nTimes com menos pontos:\n");

    for (int i = 0; i < 20; i++) {
        if (pontos[i] == menor) {
            printf("%s - %d pontos\n", nomes[i], pontos[i]);
        }
    }

    return 0;
}