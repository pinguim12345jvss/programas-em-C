//Algoritmo matriz transposta
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    int n; //Numero de linhas da matriz
    int m; //Numero de colunas da matriz
    int i, j; //Variaveis de controle
    
    //Entrada de dados
    printf("Digite o numero de linhas da matriz: ");
    scanf("%d", &n);
    
    printf("Digite o  numero de colunas da matriz: ");
    scanf("%d", &m);
    
    int matriz[n][m]; //Matriz comum
    int transposta[m][n]; //Matriz transposta
    
    printf("Digite os elementos da matriz %dx%d", n, m);
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("Matriz[%d][%d] = ", i, j);
            scanf("%d", &matriz[i][j]); //Atribui os valores na matriz
        }
    }
    
    //Processamento
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            transposta[j][i] = matriz[i][j]; //Transpõe a matriz
        }
    }
    
    //Saida de dados
    printf("\nMatriz original:\n"); //Mostra a matriz original
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d\t", matriz[i][j]);
        }
    printf("\n");
    }
    
    printf("\nMatriz transposta:\n"); //Mostra a matriz transposta
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            printf("%d\t", transposta[i][j]);
        }
        printf("\n");
    }

    return 0;
}
