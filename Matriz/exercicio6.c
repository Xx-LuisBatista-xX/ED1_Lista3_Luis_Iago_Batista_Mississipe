#include<stdio.h>
int main(){
    int A[4][4], B[4][4], C[4][4];
    int i, j;
    // Leitura da matriz A
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            scanf("%d", &A[i][j]);
        }
    }
    // Leitura da matriz B
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            scanf("%d", &B[i][j]);
        }
    }
    // Comparação e criação da matriz C
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            if(A[i][j] > B[i][j])
                C[i][j] = A[i][j];
            else
                C[i][j] = B[i][j];
        }
    }
    // Mostrar matriz C
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("%d ", C[i][j]);
        }
        printf("\n");
    }
}