//Calculo galões de combustivel
#include <stdio.h>
#include <math.h>

int main()
{
    //Declaração das variaveis
    float tempo; //Tempo da viagem
    float velocidade; //Velocidade media
    float galões_necessarios; //Quantidade de galões para a viagem
    float galão; //Galão de combustivel americano
    float litros; //Litros de combustivel
    float distancia; //Distancia percorrida pelo automovel
    
    //Entrada de dados
    printf("Digite a duração da viagem (horas): ");
    scanf("%f", &tempo);
    printf("Digite a velocidade media do automovel (kilometros por hora): ");
    scanf("%f", &velocidade);
    
    //Calculo
    galão = 3.785;
    distancia = velocidade * tempo;
    litros = distancia / 12.0; //O carro faz 12km por litro
    galões_necessarios = litros / galão;
    
    //Saida de dados
    printf("Combustivel gasto: %.2f litros\n", litros);
    printf("Quantidade de galões: %.2f\n", galões_necessarios);

    return 0;
}
