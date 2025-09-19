// Cálculo de média e emissão de mensagem
#include <stdio.h>

int main()
{
// Declaração de variáveis

float nota1, nota2; // Duas notas
float media; // Média das notas

// Entrada de dados

printf("Digite a primeira nota: ");
scanf("%f", &nota1);
printf("Digite a segunda nota: ");
scanf("%f", &nota2);

// Calculo

media = (nota1 + nota2) / 2;

// Saída de dados

if (media >= 6.0)
printf("Aprovado!\n");
else // media < 6.0
printf("Reprovado!\n");
printf("Média: %.1f\n", media);
}