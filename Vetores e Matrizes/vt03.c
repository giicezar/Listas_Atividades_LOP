#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int numeros[26];
	int maior;
	int posicao;
	srand(time(NULL));
	
	printf("Os numeros vao ser contabilizado do 0 ao 25:\n\n");

    for(int i = 0; i < 26; i++){
			
				numeros[i] = rand()  % 101;
				printf("%d ", numeros[i]);
				
				if(numeros[i] > maior) {
            maior = numeros[i];
            posicao = i;
				
		}
		
    
	} 
	printf("\n\nMaior: %d \nPosicao: %d\n", maior, posicao);
}