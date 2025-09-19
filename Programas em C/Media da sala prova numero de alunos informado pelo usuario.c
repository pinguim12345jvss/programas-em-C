//Media da sala após uma prova com numero de alunos informado pelo usuario
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    float nota; //Notas dos alunos
    float soma; //Soma das notas
    float media; //Media das notas
    int qntd_alunos; //Quantidade de alunos na sala
    int i = 1; //Contador
    
    printf("Digite a quantidade de alunos na sala: "); //Entrada de dados
    scanf("%d", &qntd_alunos);
    if(qntd_alunos < 0){ //Verifica se o numero é valido
        printf("Nota invalida, digite um valor maior que 0\n");
    }
    
    //Calculo
    for (i = 1; i <= qntd_alunos; i++) {
        printf("Digite a nota do %dº aluno:", i);
        scanf("%f", &nota);
        
        if(nota <0 || nota > 10) { //Verifica se a nota é valida
            printf("Nota invalida, digite um valor entre 0 e 10\n");
            continue;
        }
        soma = soma + nota;
    }
    media = soma / qntd_alunos; //Calculo da media
    printf("A media da sala é: %.2f", media); //Saida de dados
    
    return 0;
}
