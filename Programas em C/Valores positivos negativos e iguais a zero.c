//Quantidade de valores positivos, negativos e iguais a zero
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int i; //Contador
    int n; //Quantifade de valores que o usuario irá informar
    int numero; //Valores informados pelo usuario
    int negativo = 0; //Informa quantos dos numeros são negativos
    int positivo = 0; //Informa quantos dos numeros são positivos
    int zero = 0; //Informa quantos dos numeros são iguais a zero
    
    //Entrada de dados
    printf("Quantos valores deseja digitar?");
    scanf("%d", &n);
    
    //Processamento
    for (i = 0; i < n; i++) { 
        printf("Digite o %dº valor: ", i + 1);
        scanf("%d", &numero);
        
        if (numero < 0) { //Caso o numero seja negativo
            negativo++;
        } else if (numero > 0) { //Caso o numero seja positivo 
            positivo++;
        } else { //Caso o numero seja 0
            zero++;
        }
    }
    //Saida de dados
    printf("\nA quantidade de valores negativos é: %d", negativo);
    printf("\nA quantidade de valores positivos é: %d", positivo);
    printf("\nA quantidade de valores iguais a zero é: %d", zero);

    return 0;
}