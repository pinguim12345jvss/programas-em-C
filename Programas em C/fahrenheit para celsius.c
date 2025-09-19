//Conversão Fahrenheit para Celsius
#include <stdio.h>

float conversao(float fahrenheit) { //Função para calculo
    return ((fahrenheit - 32) / 9) * 5;
}

int main()
{
    //Declaração de variaveis
    
    float fahrenheit; //Temperatura em Fahrenheit
    float celsius; //Temperatura em Celsius
    
    //Entrada de dados
    printf("Digite a temperatura em Fahrenheit: ");
    scanf("%f", &fahrenheit);
    
    celsius = conversao(fahrenheit); //Utiliza a função para converter
    
    //Saida de dados
    printf("A temperatura em Celsius é: %.1fº", celsius);
}
