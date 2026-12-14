#include <stdio.h>

int main(){

    double comprimento, largura, preco;

    printf("Digite o comprimento da sala: ");
    scanf("%lf", &comprimento);

    printf("Digite a largura da sala: ");
    scanf("%lf", &largura);

    printf("Digite o preco do metro quadrado\n");
    scanf("%lf", &preco);


    printf("Custo total: R$ %.2lf ", comprimento * largura * preco);

    return 0;
}