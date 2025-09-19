//Jogo do Cubo
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include <ctype.h>
#include <string.h>

//Vetores com as coordenadas dos vértices (posições do cubo)
int vx[19] = {3, 2, 3, 1, 2, 3, 1, 2, 1, 1, 3, 1, 2, 1, 1, 3, 1, 2, 1};
int vy[19] = {3, 3, 2, 3, 2, 1, 2, 1, 3, 1, 1, 2, 1, 3, 1, 1, 2, 1, 1};
int vz[19] = {3, 3, 3, 3, 3, 3, 3, 3, 2, 3, 2, 2, 2, 1, 2, 1, 1, 1, 1};

//Função para limpar a tela
void limpar_tela() {
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
}

//Função para exibir o cubo
void mostrar_cubo(int pos_jogador, char avatar, bool minas[], bool fim_de_jogo) {
    printf("\n");
    printf("\t\t(%d, %d, %d)\n", vx[0], vy[0], vz[0]);
    printf("\t\t    %c\n", (pos_jogador == 0) ? avatar : (minas[0] && fim_de_jogo) ? '*' : '.');
    
    printf("\t(%d, %d, %d)", vx[1], vy[1], vz[1]);
    printf("\t(%d, %d, %d)\n", vx[2], vy[2], vz[2]);
    printf("\t    %c", (pos_jogador == 1) ? avatar : (minas[1] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 2) ? avatar : (minas[2] && fim_de_jogo) ? '*' : '.');
    
    printf("(%d, %d, %d)", vx[3], vy[3], vz[3]);
    printf("\t(%d, %d, %d)", vx[4], vy[4], vz[4]);
    printf("\t(%d, %d, %d)\n", vx[5], vy[5], vz[5]);
    printf("    %c", (pos_jogador == 3) ? avatar : (minas[3] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c", (pos_jogador == 4) ? avatar : (minas[4] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 5) ? avatar : (minas[5] && fim_de_jogo) ? '*' : '.');
    
    printf("\t(%d, %d, %d)", vx[6], vy[6], vz[6]);
    printf("\t(%d, %d, %d)\n", vx[7], vy[7], vz[7]);
    printf("\t    %c", (pos_jogador == 6) ? avatar : (minas[6] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 7) ? avatar : (minas[7] && fim_de_jogo) ? '*' : '.');
    
    printf("(%d, %d, %d)", vx[8], vy[8], vz[8]);
    printf("\t(%d, %d, %d)", vx[9], vy[9], vz[9]);
    printf("\t(%d, %d, %d)\n", vx[10], vy[10], vz[10]);
    printf("    %c", (pos_jogador == 8) ? avatar : (minas[8] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c", (pos_jogador == 9) ? avatar : (minas[9] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 10) ? avatar : (minas[10] && fim_de_jogo) ? '*' : '.');
    
    printf("\t(%d, %d, %d)", vx[11], vy[11], vz[11]);
    printf("\t(%d, %d, %d)\n", vx[12], vy[12], vz[12]);
    printf("\t    %c", (pos_jogador == 11) ? avatar : (minas[11] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 12) ? avatar : (minas[12] && fim_de_jogo) ? '*' : '.');
    
    printf("(%d, %d, %d)", vx[13], vy[13], vz[13]);
    printf("\t(%d, %d, %d)", vx[14], vy[14], vz[14]);
    printf("\t(%d, %d, %d)\n", vx[15], vy[15], vz[15]);
    printf("    %c", (pos_jogador == 13) ? avatar : (minas[13] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c", (pos_jogador == 14) ? avatar : (minas[14] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 15) ? avatar : (minas[15] && fim_de_jogo) ? '*' : '.');
    
    printf("\t(%d, %d, %d)", vx[16], vy[16], vz[16]);
    printf("\t(%d, %d, %d)\n", vx[17], vy[17], vz[17]);
    printf("\t    %c", (pos_jogador == 16) ? avatar : (minas[16] && fim_de_jogo) ? '*' : '.');
    printf("\t\t    %c\n", (pos_jogador == 17) ? avatar : (minas[17] && fim_de_jogo) ? '*' : '.');
    
    printf("\t\t(%d, %d, %d)\n", vx[18], vy[18], vz[18]);
    printf("\t\t    %c\n", (pos_jogador == 18) ? avatar : (minas[18] && fim_de_jogo) ? '*' : '.');
}

//Função para encontrar o índice de uma coordenada
int achar_indice(int x, int y, int z) {
    for (int i = 0; i < 19; i++) {
        if (vx[i] == x && vy[i] == y && vz[i] == z) {
            return i;
        }
    }
    return -1; //Não encontrado
}

//Função para gerar minas aleatórias
void gerar_minas(bool minas[], int pos_jogador) {
    int minas_colocadas = 0;
    while (minas_colocadas < 5) {
        int idx = rand() % 19;
        if (idx != pos_jogador && !minas[idx]) {
            minas[idx] = true;
            minas_colocadas++;
        }
    }
}

int main() {
    srand(time(NULL)); //Inicializa o gerador de números aleatórios
    
    char avatar; //Avatar escolhido pelo jogador
    bool minas[19] = {false}; //Minas espalhadas em posições aleatorias
    char jogar_novamente; //Seleção para jogar novamente
    
    printf("Bem-vindo ao Jogo do Cubo!\n");
    printf("Digite o caractere para mostrar em seu avatar: ");
    scanf(" %c", &avatar);
    
    do {
        // Reinicializa o jogo
        int pos_jogador = 18; //Posição inicial (1,1,1)
        memset(minas, false, sizeof(minas)); // Limpa as minas
        gerar_minas(minas, pos_jogador); // Gera novas minas
        
        bool jogo_terminou = false;
        bool vitoria = false;
        
        while (!jogo_terminou) {
            limpar_tela();
            mostrar_cubo(pos_jogador, avatar, minas, false);
            
            //Obtem o movimento do jogador
            char eixo;
            int valor;
            bool movimento_valido = false;
            
            while (!movimento_valido) {
                printf("\nInforme o eixo (x/y/z) e o valor (1-3): ");
                scanf(" %c %d", &eixo, &valor);
                eixo = tolower(eixo);
                
                //Validação da entrada
                if (eixo != 'x' && eixo != 'y' && eixo != 'z') {
                    printf("Eixo invalido! Use apenas x, y ou z.\n");
                    continue;
                }
                
                if (valor < 1 || valor > 3) {
                    printf("Valor inválido! Use apenas 1, 2 ou 3.\n");
                    continue;
                }
                
                //Calcula nova posição tentativa
                int novo_x = vx[pos_jogador];
                int novo_y = vy[pos_jogador];
                int novo_z = vz[pos_jogador];

                bool deslocamento_valido = true; //Para verificar a regra de 1 unidade

                //Aplica o novo valor e verifica a condição de deslocamento
                if (eixo == 'x') {
                    if (abs(valor - vx[pos_jogador]) > 1) {
                        deslocamento_valido = false;
                    }
                    novo_x = valor;
                } else if (eixo == 'y') {
                    if (abs(valor - vy[pos_jogador]) > 1) {
                        deslocamento_valido = false;
                    }
                    novo_y = valor;
                } else if (eixo == 'z') {
                    if (abs(valor - vz[pos_jogador]) > 1) {
                        deslocamento_valido = false;
                    }
                    novo_z = valor;
                }

                if (!deslocamento_valido) {
                    printf("Movimento inválido! O movimento escolhido não pode ser maior que 1 unidade de coordenada\n");
                    continue;
                }
                
                //Verifica se a nova posição existe no cubo
                int novo_indice = achar_indice(novo_x, novo_y, novo_z);
                if (novo_indice == -1) {
                    printf("Posição inválida!\n");
                    continue;
                }
                
                //Atualiza a posicão do jogador
                pos_jogador = novo_indice;
                movimento_valido = true;
            }
            
            //Verifica se o jogador atingiu uma mina
            if (minas[pos_jogador]) {
                jogo_terminou = true;
                vitoria = false;
            }
            
            //Verifica se o jogador chegou ao destino (3,3,3)
            if (pos_jogador == 0) {
                jogo_terminou = true;
                vitoria = true;
            }
        }
        
        //Tela final do jogo
        limpar_tela();
        mostrar_cubo(pos_jogador, avatar, minas, true);
        
        if (vitoria) {
            printf("\nPARABÉNS! Você venceu!\n");
        } else {
            printf("\nGAME OVER! Pisou em uma mina!\n");
        }
        
        printf("\nDeseja jogar novamente? (s/n): ");
        scanf(" %c", &jogar_novamente);
        
    } while (jogar_novamente == 's' || jogar_novamente == 'S');
    
    printf("\nObrigado por jogar.\n");
    return 0;
}