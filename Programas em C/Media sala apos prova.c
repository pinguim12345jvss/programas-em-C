//Media da sala após uma prova
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    float nota; //Notas dos alunos
    float soma; //Soma das notas
    float media; //Media das notas
    int i = 1; //Contador
    
    //Calculo
    while(i <= 10) {
        printf("Digite a nota do %dº aluno:", i); //Entrada de dados
        scanf("%f", &nota);
        
        if(nota <0 || nota > 10) { //Verifica se a nota é valida
            printf("Nota invalida, digite um valor entre 0 e 10\n");
            continue;
        }
        soma = soma + nota;
        i++;
    }
    media = soma / 10; //Calculo da media
    printf("A media da sala é: %.2f", media); //Saida de dados
    
    return 0;
}
