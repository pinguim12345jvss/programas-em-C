//Algoritmo 10 valores e valores negativos
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int i = 0; //Contador
    int numero; //Valores informados pelo usuario
    int negativo = 0; //informa quantos dos numeros são negativos
    
    //Processamento
    while (i < 10) { //Teste no inicio
        printf("Digite o %dº valor: ", i + 1);
        scanf("%d", &numero);
        
        if (numero < 0){ //Verifica se o numero digitado é negativo
            negativo++;
        }
        
        i++; //Atualiza o contador
    }
    
    printf("\nA quantidade de valores negativos é: %d", negativo);

    return 0;
}