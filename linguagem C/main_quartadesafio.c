/******************************************************************************
4. Desafio: O Jogo da Velha (versão 2) 
Desenvolva um Jogo da Velha para dois jogadores humanos jogarem alternadamente no terminal. 
Requisitos do Jogo:  O Tabuleiro: Deve ser representado por uma matriz 3 x 3 de caracteres (char). 
Inicialmente, preencha a matriz com espaços em branco ' ' ou com os números de 1 a 9 para facilitar a escolha das posições. 
 Modularização: O código deve ser organizado em funções. Sugestões de funções: 
o inicializarTabuleiro() o exibirTabuleiro() o verificarVencedor(): 
Retorna se houve um vencedor (linha, coluna ou diagonal igual), se deu empate (velha) ou se o jogo deve continuar. 
 Fluxo: O programa deve alternar as jogadas entre o Jogador 1 ('X') e o Jogador 2 ('O'). 
A cada jogada, valide se a posição escolhida está livre e atualize o tabuleiro até que haja um vencedor ou o tabuleiro fique cheio. 

wesley jesus - 15947

*******************************************************************************/
#include <stdio.h>
#define tam 3

void inicializar(char tab[tam][tam]) {
    int num = 1;
    for (int i = 0; i < tam; i++) {
        for (int j = 0; j < tam; j++) {
            tab[i][j] = '0' + num; // coloca números de 1 a 9
            num++;
        }
    }
}

void mostrar(char tab[tam][tam]) {
    printf("\n");
    for (int i = 0; i < tam; i++) {
        for (int j = 0; j < tam; j++) {
            printf(" %c ", tab[i][j]);
            if (j < tam - 1) printf("|");
        }
        printf("\n");
        if (i < tam - 1) printf("---+---+---\n");
    }
    printf("\n");
}

char vencedor(char tab[tam][tam]) {
    // linhas
    for (int i = 0; i < tam; i++) {
        if (tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2])
            return tab[i][0];
    }
    // colunas
    for (int j = 0; j < tam; j++) {
        if (tab[0][j] == tab[1][j] && tab[1][j] == tab[2][j])
            return tab[0][j];
    }
    // diagonais
    if (tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2])
        return tab[0][0];
    if (tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0])
        return tab[0][2];

    // verifica se ainda tem jogada
    for (int i = 0; i < tam; i++) {
        for (int j = 0; j < tam; j++) {
            if (tab[i][j] >= '1' && tab[i][j] <= '9')
                return ' '; // jogo continua
        }
    }
    return 'e'; // empate
}

int jogar(char tab[tam][tam], int pos, char simbolo) {
    int linha = (pos - 1) / tam;
    int coluna = (pos - 1) % tam;

    if (tab[linha][coluna] == 'x' || tab[linha][coluna] == 'o') {
        return 0; // posição ocupada
    } else {
        tab[linha][coluna] = simbolo;
        return 1;
    }
}

int main() {
    char tab[tam][tam];
    int pos, jogador = 1;
    char ganhador = ' ';

    inicializar(tab);

    while (ganhador == ' ') {
        mostrar(tab);
        printf("jogador %d (%c), escolha uma posição (1-9): ",
               jogador, jogador == 1 ? 'x' : 'o');
        scanf("%d", &pos);

        if (pos < 1 || pos > 9) {
            printf("posição inválida!\n");
            continue;
        }

        if (!jogar(tab, pos, jogador == 1 ? 'x' : 'o')) {
            printf("posição ocupada!\n");
            continue;
        }

        ganhador = vencedor(tab);
        jogador = (jogador == 1) ? 2 : 1;
    }

    mostrar(tab);

    if (ganhador == 'e') {
        printf("deu velha!\n");
    } else {
        printf("jogador %c venceu!\n", ganhador);
    }

    return 0;
}

