//Calculo do IMC

#include <stdio.h> 

float calculoIMC(float peso, float altura) { //Função para o calculo
    return peso / (altura * altura);
}

void classificarIMC(float IMC) { //Função para classificar o IMC, tambem funciona como saida de dados
    if (IMC < 18.5) {
        printf("Abaixo do peso\n");
    } else if (IMC < 25) {
        printf("Peso normal\n");
    } else if (IMC < 30) {
        printf("Acima do peso\n");
    } else {
        printf("Obesidade\n");
    }
}

int main() { //Função principal
    
    //Declaração de variaveis
    
    float peso; //Peso da pessoa
    float altura; //Altura da pessoa
    float IMC; //Indice de Massa Corporal
    
    //Entrada de dados
    printf("Digite seu peso (KG): ");
    scanf("%f", &peso);
    
    printf("Digite sua altura (metros): ");
    scanf("%f", &altura);
    
    IMC = calculoIMC(peso, altura); //Utiliza a função para o calculo
    
    classificarIMC(IMC); //Utiliza a função para classificar o IMC
    
    return 0;

}
