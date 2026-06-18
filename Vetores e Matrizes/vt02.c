#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void main(){
	int numeros[25];
	srand(time(NULL));

    for(int i = 0; i < 25; i++){
			
				numeros[i] = rand()  % 101;
				printf("%d\n ", numeros[i]);
				
		}
		printf("\n");
	}