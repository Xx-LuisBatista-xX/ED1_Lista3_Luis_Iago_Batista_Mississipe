#include <stdio.h>

int main() {
    int A[3][3], B[3][3];
    int i, j, k;

    // Leitura da matriz A
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &A[i][j]);
        }
    }

    // B = A x A
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            B[i][j] = 0;
            for(k = 0; k < 3; k++) {
                B[i][j] += A[i][k] * A[k][j];
            }
        }
    }

    // Mostrar resultado
    printf("Matriz B (A^2):\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", B[i][j]);
        }
        printf("\n");
    }

    return 0;
}