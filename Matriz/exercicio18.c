#include <stdio.h>

int main() {
    int m[3][3];
    int vetor[3];
    int i, j;

    // Leitura da matriz
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &m[i][j]);
        }
    }

    // Soma das colunas
    for(j = 0; j < 3; j++) {
        vetor[j] = 0;
        for(i = 0; i < 3; i++) {
            vetor[j] += m[i][j];
        }
    }

    // Mostrar vetor
    printf("Vetor das somas das colunas:\n");
    for(j = 0; j < 3; j++) {
        printf("%d ", vetor[j]);
    }

    return 0;
}