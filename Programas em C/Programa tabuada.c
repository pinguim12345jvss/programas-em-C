//Programa tabuada
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    int numero; //Numero para a tabuada
    int x; //Multiplicador
    char repetir; //Variavel auxiliar para reiniciar o programa

    do { //Utilizado para repetir o programa sem o encerrar

        //Entrada de dados
        printf("Insira o numero que deseja a tabuada: ");
        scanf("%d", &numero);

        // Inicializa o multiplicador
        x = 1;

        //Processamento
        while (x <= 10) {
            printf("%d x %d = %d\n", numero, x, numero * x); //Multiplicação
            x++; //Incrementa o contador
        }

        //Pergunta para reiniciação do programa
        printf("Deseja fazer outra tabuada? (S/N) ");
        scanf(" %c", &repetir);

    } while (repetir == 's' || repetir == 'S'); //Verifica a resposta do usuario

    return 0;
}