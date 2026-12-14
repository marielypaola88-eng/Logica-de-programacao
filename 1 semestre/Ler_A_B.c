#include <stdio.h>

int main() {

    int a, b;

    printf("Digite o valor inteiro de A: ");
    scanf("%d", &a);
    printf("Digite o valor inteiro de B: ");
    scanf("%d", &b);

int soma = a + b;
int subtracao = a - b;
int multiplicacao = a * b;
double divisao = (double) a / b;

printf("Resultados das operacoes de %d por %d:\n", a,b);
printf("\nAdicao: %d\n",soma);
printf("\nSubtracao: %d\n",subtracao);
printf("\nMultiplicacao: %d\n",multiplicacao);
printf("\nDivisao: %d\n",divisao);

return 0;
}
