//Raizes de função de segundo grau

#include <stdio.h>
#include <math.h>

//Função para calcular o delta
float calculoDelta(float a, float b, float c) {
    return (b * b) - (4 * a * c); //Formula do calculo
}

//Procedimento que calcula as raizes
void calculoRaiz(float a, float b, float c) {
    float delta = calculoDelta(a, b, c);

    if (delta < 0) {
        printf("A equação não possui raizes reais.\n");
    } else if (delta == 0) {
        float x = -b / (2 * a); //Calculo da raiz
        printf("A equação possui uma raiz real: x = %.2f\n", x); //Caso seja somente uma raiz
    } else {
        float x1 = (-b + sqrt(delta)) / (2 * a); //Calculo das raizes
        float x2 = (-b - sqrt(delta)) / (2 * a);
        printf("As raízes são:\n");
        printf("x' = %.2f\n", x1); //Apresenta as raizes
        printf("x'' = %.2f\n", x2);
    }
}

int main() { //Função principal
    
    //Declaração de variaveis
    float a, b, c; //Valores para a formula

    //Entrada de dados
    printf("Digite o valor de a: ");
    scanf("%f", &a);

    printf("Digite o valor de b: ");
    scanf("%f", &b);

    printf("Digite o valor de c: ");
    scanf("%f", &c);

    calculoRaiz(a, b, c);

    return 0;
}
