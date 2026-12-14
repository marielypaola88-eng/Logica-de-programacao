#include <stdio.h>

int main(){

    float venda, comissao;

    printf("Digite o total de vendas: ");
    scanf("%f", &venda);

    comissao = venda * 0.10;

    printf("comissao: %.2f", comissao);

    return 0;
}