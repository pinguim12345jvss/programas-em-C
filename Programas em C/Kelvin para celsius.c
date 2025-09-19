//Conversão Kevin para Celsius
#include <stdio.h>

float conversao(float kelvin) { //Função para calculo
    return kelvin - 273.15;
}

int main()
{
    //Declaração de variaveis
    
    float kelvin; //Temperatura em Kelvin
    float celsius; //Temperatura em Celsius
    
    //Entrada de dados
    printf("Digite a temperatura em Kelvin: ");
    scanf("%f", &kelvin);
    
    celsius = conversao(kelvin); //Utiliza a função para converter
    
    //Saida de dados
    printf("A temperatura em Celsius é: %.1fº", celsius);
}
