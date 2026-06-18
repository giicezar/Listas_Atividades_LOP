#include<stdio.h>

int main(){
    int n, i;
    double fatorial = 1; // Usamos 'double' porque o fatorial cresce MUITO rápido

    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &n);

    // O fatorial de 0 ou 1 é sempre 1
    if (n < 0) {
        printf("Nao existe fatorial de numero negativo.\n");
    } else {
        for(i = n; i > 1; i--) {
            fatorial = fatorial * i;
        }
        printf("O fatorial de %d e: %.0f\n", n, fatorial);
    }

    return 0;
}