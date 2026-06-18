#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int numero[26];
	int numero2;
	int posicao = -1;
	srand(time(NULL));
	
	printf("Informe um numero:\n");
	scanf("%d", &numero);
	printf("\n");

    for(int i = 0; i < 26; i++){
			
				numero[i] = rand()  % 101;
				printf("%d ", numero[i]);
				
				if(numero[i] == numero2) {
            
            posicao = i;
				
		}
		
    
	} 
	if (posicao =! -1){
	printf("\nPosicao: %d\n", posicao);
}else{
	printf("\n\ninfelizmente nao foi posivel encontrar o numero");
}
}