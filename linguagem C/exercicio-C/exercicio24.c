#include <stdio.h>
int main() {
    float m1[2][2], m2[2][2], m3[2][2], constante;
    int l, c;
    char opcao;
    
    printf("Digite os dados da primeira matriz 2x2:\n");
    for (l = 0; l < 2; l++) {
        for (c = 0; c < 2; c++) {
            printf("M1[%d][%d]: ", l, c);
            scanf("%f", &m1[l][c]);
        }
    }
    
    printf("Digite os dados da segunda matriz 2x2:\n");
    for (l = 0; l < 2; l++) {
        for (c = 0; c < 2; c++) {
            printf("M2[%d][%d]: ", l, c);
            scanf("%f", &m2[l][c]);
        }
    }
    
    printf("\nMENU DE OPCOES:\n");
    printf("(a) somar as duas matrizes\n");
    printf("(b) subtrair a primeira matriz da segunda\n");
    printf("(c) adicionar uma constante as duas matrizes\n");
    printf("(d) imprimir as matrizes\n");
    printf("Escolha uma opcao: ");
    scanf(" %c", &opcao);
    
    if (opcao == 'a') {
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) {
                m3[l][c] = m1[l][c] + m2[l][c];
            }
        }
        printf("\nMatriz Soma:\n");
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) {
                printf("%.2f\t", m3[l][c]);
            }
            printf("\n");
        }
    } 
    else if (opcao == 'b') {
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) {
                m3[l][c] = m2[l][c] - m1[l][c];
            }
        }
        printf("\nMatriz Subtracao (M2 - M1):\n");
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) {
                printf("%.2f\t", m3[l][c]);
            }
            printf("\n");
        }
    } 
    else if (opcao == 'c') {
        printf("Digite o valor da constante: ");
        scanf("%f", &constante);
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) {
                m1[l][c] = m1[l][c] + constante;
                m2[l][c] = m2[l][c] + constante;
            }
        }
        printf("\nConstante adicionada com sucesso!\n");
    } 
    else if (opcao == 'd') {
        printf("\nMatriz 1:\n");
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) printf("%.2f\t", m1[l][c]);
            printf("\n");
        }
        printf("\nMatriz 2:\n");
        for (l = 0; l < 2; l++) {
            for (c = 0; c < 2; c++) printf("%.2f\t", m2[l][c]);
            printf("\n");
        }
    }
    return 0;
}