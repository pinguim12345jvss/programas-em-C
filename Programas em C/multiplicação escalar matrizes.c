//Algoritmo multiplicação escalar de matriz
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    int n; //Tamanho da matriz 
    int i, j; //Variaveis de controle
    float escalar; //Numero escalar
    float A[10][10], B[10][10]; //Matrizes A e B

    //Entrada de dados
    printf("Digite o tamanho da matriz (n): ");
    scanf("%d", &n);

    if(n > 10 || n <= 0) { //Caso o valor não seja entre 1 e 10
        printf("Erro: n deve ser entre 1 e 10.");
        return 1;
    }

    printf("Digite o escalar (numero real positivo): ");
    scanf("%f", &escalar);

    if(escalar <= 0) { //Caso o numero seja invalido
        printf("Erro : O escalar deve ser positivo.");
        return 1;
    }

    printf("Digite os elementos da matriz A (%dx%d):\n", n, n);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("A[%d][%d]: ", i, j);
            scanf("%f", &A[i][j]);
        }
    }

    //Processamento
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            B[i][j] = escalar * A[i][j]; //faz a multiplicaçãoo dos elementos da matriz
        }
    }

    //Saida de dados
    printf("\nMatriz A:\n");
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%2.2f ", A[i][j]); //Mostra a matriz original
        }
        printf("\n");
    }

    printf("\nMatriz B = %.1f vezes a Matriz A:\n", escalar);
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            printf("%2.2f ", B[i][j]); //Mostra a matriz multiplicada
        }
        printf("\n");
    }

    return 0;
}