#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int numeros[5][5];
	int menor = numeros[0][0];
	int posicao;
	int posicao2;
	srand(time(NULL));
	


    for(int i = 0; i < 5; i++){
		for(int j = 0; j < 5; j++){
			
				numeros[i][j] = rand()  % 101;
				printf("%d ", numeros[i][j]);
				
				if(numeros[i][j] < menor) {
            menor = numeros[i][j];
            posicao = i;
            posicao2 = j;
				
		}
		
	}
	printf("\n");
}
printf("\n\nMenor: %d \nPosicao: %d %d\n", menor, posicao, posicao2);
}