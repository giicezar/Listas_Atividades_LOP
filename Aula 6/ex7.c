#include <stdio.h>

int main() {
    int n1, n2, n3, maior;
    printf("Digite três números inteiros separados por espaço: ");
    scanf("%d %d %d", &n1, &n2, &n3);

    maior = n1;
    if (n2 > maior) {
        maior = n2;
    }
    if (n3 > maior) {
        maior = n3;
    }

    printf("O maior número entre eles é: %d\n", maior);
    return 0;
}