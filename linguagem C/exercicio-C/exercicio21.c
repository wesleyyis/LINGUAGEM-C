#include <stdio.h>
int main() {
    char respostas[5][10], gabarito[10];
    int resultado[5] = {0, 0, 0, 0, 0};
    int l, c;
    
    printf("Digite o gabarito das 10 questoes (a, b, c ou d):\n");
    for (c = 0; c < 10; c++) {
        printf("Questao %d: ", c + 1);
        scanf(" %c", &gabarito[c]);
    }
    
    for (l = 0; l < 5; l++) {
        printf("\nDigite as respostas do Aluno %d:\n", l + 1);
        for (c = 0; c < 10; c++) {
            printf("Questao %d: ", c + 1);
            scanf(" %c", &respostas[l][c]);
        }
    }
    
    for (l = 0; l < 5; l++) {
        for (c = 0; c < 10; c++) {
            if (respostas[l][c] == gabarito[c]) {
                resultado[l]++;
            }
        }
    }
    
    printf("\n--- PONTUACAO DOS ALUNOS ---\n");
    for (l = 0; l < 5; l++) {
        printf("Aluno %d: %d pontos\n", l + 1, resultado[l]);
    }
    return 0;
}