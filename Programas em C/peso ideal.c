//Calculo de peso ideal

#include <stdio.h> 

float CalcularPeso(float altura, char sexo) { //Função para o calculo
   if (sexo == 'M' || sexo == 'm') {
       return (72.7 * altura) - 58;
   } else if (sexo == 'F' || sexo == 'f') {
       return (62.1 * altura) - 44.7;
   } else {
       printf("Opção invalida, insira somente 'F' ou 'M'");
       return -1;
   }
}

int main() { //Função principal
    
    //Declaração das variaveis
    
    float altura; //Altura da pessoa
    float pesoideal; //Peso ideal, resultado da função anterior
    char sexo; //Sexo da pessoa
    
    //Entrada de dados
    
    printf("Insira a sua altura em metros (coloque separação entre as casas, como: 1.75 em vez de 175): ");
    scanf("%f", &altura);
    
    printf("Insira o seu sexo (M para masculino, F para feminino): ");
    scanf(" %c", &sexo);
    
    pesoideal = CalcularPeso(altura, sexo); //Utiliza a função para o calculo
    
    //Saida de dados
    
    if (pesoideal != -1) {
        printf("Seu peso ideal é: %.2f kg", pesoideal);
    }
 return 0;   
}