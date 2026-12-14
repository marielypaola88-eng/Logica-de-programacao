#include <stdio.h>

int main() {

    float dolar, real, cotacao;

    printf("Digite o valor em dólar: ");
    scanf("%f", &dolar);

    printf("Digite a cotacao em dolar: ");
    scanf("%f", &cotacao);

    real = dolar * cotacao;

    printf("Valor em reais: R$ %.2f\n", real);

    return 0;
}