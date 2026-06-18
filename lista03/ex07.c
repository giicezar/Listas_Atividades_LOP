#include<stdio.h>

int main(){
    int numero;

    do {
        printf("Digite um numero (digite 4 para sair): ");
        scanf("%d", &numero);
        
    } while(numero != 4); 

    printf("Voce digitou 4! Programa encerrado.\n");

    return 0;
}