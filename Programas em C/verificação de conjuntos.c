//Verificação de contenção de conjuntos
#include <stdio.h>

//Função de pertinência: verifica se o elemento "e" pertence ao conjunto
int pertence(char e, char C[], int n) {
    for (int i = 0; i < n; i++) {
        if (C[i] == e) {
            return 1;
        }
    }
    return 0;
}

//Função de inclusão: verifica se o conjunto A está contido em B
int incluso(char A[], int n1, char B[], int n2) {
    for (int i = 0; i < n1; i++) {
        if (!pertence(A[i], B, n2)) {
            return 0;
        }
    }
    return 1;
}

int main() { //Função principal
    
    //Declaração de variaveis
    int n1; //Elementos do conjunto A
    int n2; //Elementos do conjunto B
    char A[100], B[100];

    //Entrada de dados do conjunto A
    printf("Informe o número de elementos do conjunto A: ");
    scanf("%d", &n1);
    printf("Digite os %d elementos do conjunto A (letras):\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf(" %c", &A[i]); //Ignora enter anterior e evita caracteres invisiveis
    }

    //Entrada de dados do conjunto B
    printf("Informe o número de elementos do conjunto B: ");
    scanf("%d", &n2);
    printf("Digite os %d elementos do conjunto B (letras):\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf(" %c", &B[i]);
    }

    //Verificação de inclusão
    if (incluso(A, n1, B, n2)) {
        printf("O conjunto A está contido no conjunto B.\n"); //Saida de dados
    } else {
        printf("O conjunto A não está contido no conjunto B.\n");
    }

    return 0;
}
