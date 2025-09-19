//Algoritmo de conjuntos
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    int n1;//Elementos do conjunto A
    int n2; //Elementos do conjunto B
    int i, j; //Variaveis de controle 
    int encontrado; //Caso encontre o elemento dentro do conjunto
    char A[100], B[100]; //Conjuntos A e B
    int contido = 1; //Caso o elemento esteja contido no conjunto

    //Entrada de dados do conjunto A
    printf("Digite o número de elementos do conjunto A: "); 
    scanf("%d", &n1);
    printf("Digite os %d elementos do conjunto A:\n", n1);
    for(i = 0; i < n1; i++) {
        scanf(" %c", &A[i]); 
    }

    //Entrada de dados do conjunto B
    printf("Digite o número de elementos do conjunto B: ");
    scanf("%d", &n2);
    printf("Digite os %d elementos do conjunto B:\n", n2);
    for(i = 0; i < n2; i++) {
        scanf(" %c", &B[i]);
    }

    //Processamento
    if(n1 > n2) {
        contido = 0; //o conjunto A não pode estar contido se tem mais elementos
    } else {
        for(i = 0; i < n1; i++) { //verifica se os elementos de A estão em B
            encontrado = 0;
            for(j = 0; j < n2; j++) {
                if(A[i] == B[j]) {
                    encontrado = 1;
                    break;
                }
            }
            if(encontrado == 0) { //verifica se esta contido
                contido = 0;
                break;
            }
        }
    }

    //saida de dados do conjunto A
    printf("Conjunto A: { ");
    for(i = 0; i < n1; i++) {
        printf("%c ", A[i]);
    }
    printf("}\n");

    if(contido) { //resultado
        printf("está contido em\n"); 
    } else {
        printf("não está contido em\n");
    }

    //saida de dados do conjunto B
    printf("Conjunto B: { ");
    for(i = 0; i < n2; i++) {
        printf("%c ", B[i]);
    }
    printf("}\n");

    return 0;
}