//Numeros pares
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int numero; //Numero informado
    int i = 2; //Contador
    
    //Entrada de dados
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);
    
    //Processamento
    while (i <= numero) {
        printf ("%d\n", i); //Saida de dados
        i+=2; //Encrementa de 2 em 2, para o resultado ser par
    }

    return 0;
}
