//Numeros impares
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int numero; //Numero informado
    int i = 1; //Contador em 1 para determinar um numero impar
    
    //Entrada de dados
    printf("Digite um numero inteiro positivo: ");
    scanf("%d", &numero);
    
    //Processamento
    while (i <= numero) {
        printf ("%d\n", i); //Saida de dados
        i+=2; //Encrementa de 2 em 2, para o resultado ser impar
    }

    return 0;
}
