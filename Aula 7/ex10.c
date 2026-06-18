#include <stdio.h>

int main() {
    int numero;
    printf("Digite um número inteiro e positivo: ");
    scanf("%d", &numero);
    if (numero < 0) {
        printf("O número digitado não é positivo!\n");
    } else {
        printf("Valores entre 0 e %d (de 2 em 2):\n", numero);
        for (int i = 0; i <= numero; i += 2) {
            printf("%d ", i);
        }
        printf("\n");
    }
    return 0;
}