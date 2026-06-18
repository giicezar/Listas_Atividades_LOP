#include<stdio.h>

int main(){
    int soma = 0; 

    
    for(int i = 0; i <= 100; i++){
        soma = soma + i; 
    }

    printf("A soma de todos os numeros entre 0 e 100 e: %d\n", soma);

    return 0;
}