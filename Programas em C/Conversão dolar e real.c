//Conversão real e dolar
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    float valor; //Um valor qualquer
    float dolar;
    float real;
    float cotacao; //Cotação atual do dolar
    int opcao; //O valor esta em dolar ou real
    float conversao;//Resultado da conversão
    
    //Entrada de dados
    printf("Insira a cotação atual do dolar: ");
    scanf("%f", &cotacao);
    printf("Insira um valor qualquer: ");
    scanf("%f", &valor);
    printf("O valor esta em: 1(real) ou 2(dolar)?");
    printf("Selecione a opção: ");
    scanf("%d", &opcao);
    
    //Calculo
    if (opcao == 1) {
    conversao = valor / cotacao; //Real para dolar
    //Saida de Dados 1
    printf("R$%.2f é equivalente a U$%.2f", valor, conversao);
    } else if (opcao == 2) {
    conversao = valor * cotacao; //Dolar para Real
    //Saida de Dados 2
    printf("U$%.2f é equivalente a R$%.2f", valor, conversao);
    } else {
        printf ("Erro, selecione corretamente a moeda."); //Caso digite algo alem de 1 ou 2
    }

    return 0;
}
