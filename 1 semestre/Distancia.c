#include <stdio.h>

int main(){

    double distancia, combustivel, consumo;

    printf("Digite a distancia percorrida (km): ");
    scanf("%lf", &distancia);

    printf("Digite o total de combustivel gasto (litros): ");
    scanf("%lf", &combustivel);

    consumo = distancia / combustivel;

    printf("Consumo medio: %.2lf km/l", consumo);

    return 0;
}