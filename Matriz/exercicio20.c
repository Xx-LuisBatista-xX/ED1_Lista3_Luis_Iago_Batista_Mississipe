#include <stdio.h>

int main() {
    float m[3][6];
    int i, j;
    float soma_impares = 0;
    float media;
    float soma_media = 0;

    // Leitura da matriz
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 6; j++) {
            scanf("%f", &m[i][j]);
        }
    }

    // (a) Soma das colunas ímpares (1, 3, 5 → índice 0,2,4)
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 6; j += 2) {
            soma_impares += m[i][j];
        }
    }

    printf("Soma das colunas impares: %.2f\n", soma_impares);

    // (b) Média das colunas 2 e 4 (índice 1 e 3)
    for(i = 0; i < 3; i++) {
        soma_media += m[i][1]; // coluna 2
        soma_media += m[i][3]; // coluna 4
    }

    media = soma_media / 6; // 3 linhas * 2 colunas = 6 valores

    printf("Media das colunas 2 e 4: %.2f\n", media);

    // (c) Substituir coluna 6 (índice 5)
    for(i = 0; i < 3; i++) {
        m[i][5] = m[i][0] + m[i][1];
    }

    // (d) Imprimir matriz modificada
    printf("\nMatriz modificada:\n");

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 6; j++) {
            printf("%.2f ", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}