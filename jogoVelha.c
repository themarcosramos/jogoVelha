#include <stdio.h>
#include <stdlib.h>

void desenhaTabuleiro(char tabuleiro[3][3]) {
   system("clear");

        printf("\n");

        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                printf(" %c ", tabuleiro[i][j]);
                if (j < 2) {
                    printf("|");
                }
            }
            printf("\n");
            if (i < 2) {
                printf("---+---+---\n");
            }
        }
        printf("\n");

}

char jogar(char tabuleiro[3][3], int posicao, char JogadorAtual) {
        int linha = (posicao - 1) / 3;
        int coluna = (posicao - 1) % 3;

        if(tabuleiro[linha][coluna] != 'X'  && tabuleiro[linha][coluna] != 'O') { 
            tabuleiro[linha][coluna] = JogadorAtual;
            return 1; // Jogada válida
        }

        return 0; // Jogada inválida
}

char verificarVencedor(char tabuleiro[3][3]) {
    // Verificar linhas e colunas
    for (int i = 0; i < 3; i++) {
        if (tabuleiro[i][0] == tabuleiro[i][1] && tabuleiro[i][1] == tabuleiro[i][2] && (tabuleiro[i][0] == 'X' || tabuleiro[i][0] == 'O')) {
            return tabuleiro[i][0];
        }
        if (tabuleiro[0][i] == tabuleiro[1][i] && tabuleiro[1][i] == tabuleiro[2][i] && (tabuleiro[0][i] == 'X' || tabuleiro[0][i] == 'O')) {
            return tabuleiro[0][i];
        }
    }

    // Verificar diagonais
    if (tabuleiro[0][0] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][2] && (tabuleiro[0][0] == 'X' || tabuleiro[0][0] == 'O')) {
        return tabuleiro[0][0];
    }
    if (tabuleiro[0][2] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][0] && (tabuleiro[0][2] == 'X' || tabuleiro[0][2] == 'O')) {
        return tabuleiro[0][2];
    }

    return '\0'; // Nenhum vencedor
}

int main ( int argc, char *argv[]){
    char tabuleiro[3][3] = {
        '1','2','3',
        '4','5','6',
        '7','8','9'
    };

    int jogada = 0;
    int posicao;

    while (jogada < 9) {

        desenhaTabuleiro(tabuleiro);

        printf("Jogador %d, escolha uma posiçao (1 até 9): ", (jogada % 2 == 0) ?'X':'O');

        scanf("%d", &posicao);

        if (posicao < 1 || posicao > 9) {
            printf("Posição inválida! Tente novamente.\n");
            
            printf("Pressione Enter para continuar...");

            getchar();
            getchar();
            continue;
        }

        int  JogadorAtual = (jogada % 2 == 0) ? 'X' : 'O';
        if(!jogar(tabuleiro, posicao, JogadorAtual)) {
            printf("Posição já ocupada! Tente novamente.\n");
            printf("Pressione Enter para continuar...");
            getchar();
            getchar();
            continue;
        }

        if (verificarVencedor(tabuleiro)) {
            desenhaTabuleiro(tabuleiro);
            printf("Jogador %c venceu!\n", JogadorAtual);
            break;
            printf("Pressione Enter para  sair ...\n");

        }
        
        jogada++;
    }

    printf(" Fim  de jogo! Pressione Enter para  sair ...\n");

    getchar();
    getchar();

    return 0;
}
