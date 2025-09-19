//Algoritmo vetor
#include <stdio.h>

int main()
{
    //Declaração de variaveis
    int n; //Tamanho dos vetores
    int i; //Variavel de controle
    
    //Entrada de dados
    printf("Digite o tamanho dos vetores: ");
    scanf("%d", &n);
    
    int a[n], b[n], c[n]; //Vetores 
    
    printf("\nDigite os elementos do vetor A:\n");
    for (i = 0; i < n; i++) { //Entrada de dados para o vetor A
        printf("A[%d]= ", i); 
        scanf("%d", &a[i]); //Armazena o vetor A
    }
    
    printf("\nDigite os elementos do vetor B:\n");
    for (i = 0; i < n; i++) { //Entrada de dados para o vetor B
        printf("B[%d]= ", i); 
        scanf("%d", &b[i]); //Armazena o vetor B
    }
    
    //Processamento
    for (i = 0; i < n; i++) {
        c[i] = a[i] + b[i]; //Obtem o valor do vetor C
    }
    
    //Saida de dados
    printf("\nVetor A: ");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]); //Mostra o vetor A
    }
    
    printf("\nVetor B: ");
    for (i = 0; i < n; i++) {
        printf("%d ", b[i]); //Mostra o vetor B
    }
    
    printf("\nVetor C: ");
    for (i = 0; i < n; i++) {
        printf("%d ", c[i]); //Mostra o resultado do vetor C
    }
    
    return 0;
}