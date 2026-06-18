#include <stdio.h>

int main() {
    int ano_nasc, ano_atual, idade;
    printf("Digite o ano de nascimento: ");
    scanf("%d", &ano_nasc);
    printf("Digite o ano atual: ");
    scanf("%d", &ano_atual);

    idade = ano_atual - ano_nasc;

    if (idade >= 16) {
        printf("Pode votar\n");
    } else {
        printf("Não pode votar\n");
    }
    return 0;
}