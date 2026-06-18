#include <stdio.h>

int main() {
    float n1, n2, n3, media;
    printf("Digite as três notas separadas por espaço: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    media = (n1 + n2 + n3) / 3.0;

    printf("Média obtida: %.2f\n", media);

    if (media >= 7.0) {
        printf("Aprovado\n");
    } else if (media >= 5.0 && media < 7.0) {
        printf("Recuperação\n");
    } else {
        printf("Reprovado\n");
    }
    return 0;
}