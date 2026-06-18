#include<stdio.h>
void main(){
	int n;
	printf("Digite um número inteiro:\n");
	scanf("%d",&n);
	if(n > 0){
		printf("Número positivo");
	} else {
		printf("Número negativo");
	}
	getch();
}