#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][50];
    char aux[50];
    int i, j;

    printf("Digite 5 nomes:\n");
    for(i = 0; i < 5; i++) {
        scanf("%s", nomes[i]); 
    }

    for(i = 0; i < 5; i++) {
        for(j = i + 1; j < 5; j++) {
            if(strcmp(nomes[i], nomes[j]) > 0) {
                strcpy(aux, nomes[i]);
                strcpy(nomes[i], nomes[j]);
                strcpy(nomes[j], aux);
            }
        }
    }

    // Saída
    printf("\nNomes em ordem alfabetica:\n");
    for(i = 0; i < 5; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}
