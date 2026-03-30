#include <stdio.h>

int main() {
    float A[2][2], B[2][2], R[2][2];
    float k;
    int i, j, op;

    // Leitura das matrizes
    printf("Digite os valores da matriz A:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            scanf("%f", &A[i][j]);
        }
    }

    printf("Digite os valores da matriz B:\n");
    for(i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            scanf("%f", &B[i][j]);
        }
    }

    // Menu
    printf("\nMENU:\n");
    printf("1 - Somar as matrizes\n");
    printf("2 - Subtrair A de B (B - A)\n");
    printf("3 - Adicionar constante\n");
    printf("4 - Imprimir matrizes\n");
    printf("Escolha: ");
    scanf("%d", &op);

    switch(op) {

        case 1:
            // Soma → resultado em R
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    R[i][j] = A[i][j] + B[i][j];
                }
            }

            printf("\nResultado da soma (matriz R):\n");
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    printf("%.2f ", R[i][j]);
                }
                printf("\n");
            }
            break;

        case 2:
            // Subtração → resultado em R
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    R[i][j] = B[i][j] - A[i][j];
                }
            }

            printf("\nResultado da subtracao (matriz R):\n");
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    printf("%.2f ", R[i][j]);
                }
                printf("\n");
            }
            break;

        case 3:
            // Adicionar constante nas próprias matrizes
            printf("Digite a constante: ");
            scanf("%f", &k);

            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    A[i][j] += k;
                    B[i][j] += k;
                }
            }

            printf("\nMatriz A modificada:\n");
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    printf("%.2f ", A[i][j]);
                }
                printf("\n");
            }

            printf("\nMatriz B modificada:\n");
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    printf("%.2f ", B[i][j]);
                }
                printf("\n");
            }
            break;

        case 4:
            // Imprimir matrizes
            printf("\nMatriz A:\n");
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    printf("%.2f ", A[i][j]);
                }
                printf("\n");
            }

            printf("\nMatriz B:\n");
            for(i = 0; i < 2; i++) {
                for(j = 0; j < 2; j++) {
                    printf("%.2f ", B[i][j]);
                }
                printf("\n");
            }
            break;

        default:
            printf("Opcao invalida\n");
    }

    return 0;
}