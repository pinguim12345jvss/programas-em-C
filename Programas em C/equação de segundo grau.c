//Equação de segundo grau
#include <stdio.h>
#include <math.h>
int main()
{
 //Declaração de variaveis
 float a, b, c; //Variaveis necessarias para a equação 
 float delta; //Discriminante
 float x1, x2; //Valores para a equação
 
 //Entrada de dados
 printf("Digite o coeficiente a: ");
 scanf("%f", &a);
 printf("Digite o coeficiente b: ");
 scanf("%f", &b);
 printf("Digite o coeficiente c: ");
 scanf("%f", &c);
 
 //Calculo
 delta = b*b - 4*a*c; //Formula de delta
 x1 = (-b + sqrt(delta)) / (2*a); //Raiz positiva
 x2 = (-b - sqrt(delta)) / (2*a); //Raiz negativa
 
 //Saida de dados
 printf("Raiz positiva: %.1f\n", x1);
 printf("Raiz negativa: %.1f\n", x2);
}