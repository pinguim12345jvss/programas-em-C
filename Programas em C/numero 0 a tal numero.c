//Numero 0 a tal numero
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int numero; //Numero disponibilizado pelo usuario
    int n = 0; //Variavel auxiliar
    
    //Entrada de dados
    printf("Digite o numero: ");
    scanf("%d", &numero);
    
    //Processamento
    while (n <= numero) {
        printf("%d", n);
        n++;
    }

    return 0;
}
