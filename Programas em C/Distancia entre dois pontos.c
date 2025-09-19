//Distancia entre dois pontos
#include <stdio.h>
#include <math.h>

int main()
{
 //Declaração das variaveis
 float x1, y1, x2, y2; //Variaveis necessarias para a formula
 float dAB; //Distancia entre ponto A e ponto B 
 
 //Entrada de dados
 printf("Digite as coordenadas do ponto A (x1 e y1): ");
 scanf("%f %f", &x1, &y1);
 printf("Digite as coordenadas do ponto B (x2 e y2): ");
 scanf("%f %f", &x2, &y2);
 
 //Calculo
 dAB = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2)); //Formula para calculo 
 
 //Saida de dados
 printf("A distancia entre o ponto A e o ponto B é: %.1f\n", dAB);
 
    return 0;
}
