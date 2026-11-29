#include <stdio.h>

int main() {
    int n1, n2;

    printf("Digite n1: ");
    scanf("%d", &n1);

    printf("Digite n2: ");
    scanf("%d", &n2);

    if (n1 <= n2) {
        for (int i = n1; i <= n2; i++) {
            printf("%d ", i);
        }
    } else {
        for (int i = n1; i >= n2; i--) {
            printf("%d ", i);
        }
    }

    printf("\n");

    return 0;
}