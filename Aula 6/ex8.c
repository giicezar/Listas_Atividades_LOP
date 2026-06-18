#include <stdio.h>

int main() {
    float valor_compra, valor_final;
    printf("Digite o valor da compra: ");
    scanf("%f", &valor_compra);

    if (valor_compra > 500.0) {
        valor_final = valor_compra * 0.90;
    } else if (valor_compra > 200.0 && valor_compra <= 500.0) {
        valor_final = valor_compra * 0.95;
	}else{
        valor_final = valor_compra; 
    }

    printf("Valor final da compra: R$ %.2f\n", valor_final);
    return 0;
}