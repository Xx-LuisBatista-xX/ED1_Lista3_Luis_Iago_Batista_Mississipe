#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(){
    int m[4][4], i, j;
    srand(time(NULL));
    // Gerar matriz com valores de 1 a 20
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            m[i][j] = rand() % 20 + 1;
        }
    }
    printf("Matriz original:\n");
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("%2d ", m[i][j]);
        }
        printf("\n");
    }
    // Transformar em triangular inferior (zerar acima da diagonal)
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            if(i < j){
                m[i][j] = 0;
            }
        }
    }
    printf("\nMatriz triangular inferior:\n");
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("%2d ", m[i][j]);
        }
        printf("\n");
    }
}