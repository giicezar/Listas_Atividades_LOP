#include<stdio.h>

int main(){
    int numero, quadrado;

    do {
        printf("Digite um numero (4 para sair): ");
        scanf("%d", &numero);

        
        if(numero != 4){
            quadrado = numero * numero;
            printf("O quadrado de %d e: %d\n\n", numero, quadrado);
        }

    } while(numero != 4);

    printf("Voce digitou 4. Programa encerrado!\n");

    return 0;
}