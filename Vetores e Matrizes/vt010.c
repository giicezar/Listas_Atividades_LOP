#include <stdio.h>

int main() {
    char nomes[5][50]; 
    int i;

    printf("Digite 5 nomes:\n");
    for(i = 0; i < 5; i++) {
        scanf("%s", nomes[i]);
    }

    printf("\nOs nomes digitados foram:\n");
    for(i = 0; i < 5; i++) {
        printf("%s\n", nomes[i]);
    }

    return 0;
}
