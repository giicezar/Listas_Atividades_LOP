#include <stdio.h>

int main() {
    float salario, novo_salario;
    printf("Digite o salário atual: ");
    scanf("%f", &salario);

    if (salario <= 1800.0) {
        novo_salario = salario * 1.15;
    } else {
        novo_salario = salario * 1.10;
    }

    printf("Novo salário: R$ %.2f\n", novo_salario);
    return 0;
}