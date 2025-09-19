//Conversão segundos a horas minutos e segundos
#include <stdio.h>
#include <math.h>

int main()
{
    //Declaração das variaveis
    int segundos; //Total de segundos
    int HH, MM, SS; //Horas, Minutos e Segundos
    
    //Entrada de dados
    printf("Digite o total de segundos: ");
    scanf("%d", &segundos);
    
    //Calculo
    HH = segundos / 3600;//Segundos para Horas
    segundos = segundos %3600;
    MM = segundos / 60; //Segundos para Minutos
    SS = segundos % 60; //Segundos
    
    //Saida de dados
    printf("Resultado: %2d:%2d:%2d", HH, MM, SS);
    
    return 0;
}
