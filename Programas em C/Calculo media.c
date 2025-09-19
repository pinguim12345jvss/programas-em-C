//Calculo notas
#include <stdio.h>
#include <math.h>

//Declaração das variaveis
int main()
{
    float nota1, nota2, nota3; //Notas
    float soma; //Soma das Notas
    float media; //Media das Notas
    char nome [50];//Nome do aluno
    
    //Entrada de dados
    printf("Digite o nome do aluno: ");
    scanf("%s", nome);
    printf("Insira a primeira nota: ");
    scanf("%f", &nota1);
    printf("Digite a segunda nota: ");
    scanf("%f", &nota2);
    printf("Digite a terceira nota: ");
    scanf("%f", &nota3);
    
    //Calculo
    soma = (nota1 *2.0) + (nota2 *3.0) + (nota3 *5.0);
    media = soma /10.0;
    
    //Saida de dados
    printf("A media de %s\n é: %.2f\n",nome ,media);
}
