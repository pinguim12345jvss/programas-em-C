//Margem de lucro
#include <stdio.h>
#include <math.h>

int main()
{
    //Declaração de variaveis
   float m_lucro; //Margem de lucro
   float custo; //Custo do produto
   float preco; //Preço de venda
   float lucro; //Lucro atual
   
   //Entrada de dados
   printf("Digite o custo do produto: ");
   scanf("%f", &custo);
   printf("Informe o preço do produto: ");
   scanf("%f", &preco);
   
   //Calculo
   
   lucro = preco - custo; //Calculo do lucro bruto
   m_lucro = (lucro / preco) * 100; //Calculo da margem de lucro
   
   //Saida de dados
   printf("A margem de lucro é: %.2f por cento", m_lucro);

    return 0;
}