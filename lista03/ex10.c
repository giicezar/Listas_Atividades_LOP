#include<stdio.h>

int main(){
    int limite, i = 0;

    printf("Ate quanto quer contar? ");
    scanf("%d", &limite);

    while(i <= limite){
        printf("%d ", i);
        i = i + 2; 
}
    return 0;
    
}