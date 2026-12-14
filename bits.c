#include <stdio.h>

int main(){

    double arquivo, velocidade, tempo;

    printf("Digite o tamanho do arquivo: ");
    scanf("%lf", &arquivo);

    printf("Digite a velocidade: ");
    scanf("%lf", &velocidade);
    
    tempo  = arquivo / velocidade;

    printf("Tempo necessario: R$ %.2lf segundos\n", tempo);

    return 0;
}