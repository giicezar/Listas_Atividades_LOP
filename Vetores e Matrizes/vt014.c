#include <stdio.h>

int main() {
    int numeros[10];
    int i;
    int maior, menor;
    int posMaior, posMenor;

    printf("Digite 10 numeros inteiros:\n");
    for(i = 0; i < 10; i++) {
        scanf("%d", &numeros[i]);
    }

    maior = numeros[0];
    menor = numeros[0];
    posMaior = 0;
    posMenor = 0;

    for(i = 1; i < 10; i++) {
        if(numeros[i] > maior) {
            maior = numeros[i];
            posMaior = i;
        }
        if(numeros[i] < menor) {
            menor = numeros[i];
            posMenor = i;
        }
    }

    printf("\nMaior numero: %d (posicao %d)\n", maior, posMaior);
    printf("Menor numero: %d (posicao %d)\n", menor, posMenor);

    return 0;
}
