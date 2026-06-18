#include<stdio.h>

int main(){
    int limite, i = 1; 

    printf("Digite um numero: ");
    scanf("%d", &limite);

    printf("Numeros impares ate %d:\n", limite);

    while(i <= limite){
        printf("%d ", i);
        i = i + 2; 
    }

    printf("\n");
    return 0;
}