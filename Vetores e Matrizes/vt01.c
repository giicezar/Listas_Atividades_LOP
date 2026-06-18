#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int numeros[5][5];
	srand(time(NULL));

    for(int i = 0; i < 5; i++){
		for(int j = 0; j <5; j++){
			
				numeros[i][j] = rand()  % 101;
				printf("%d ", numeros[i][j]);
				
		}
		printf("\n");
	}
}