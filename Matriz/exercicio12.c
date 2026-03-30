#include<stdio.h>
int main(){
    int m[3][3], t[3][3];
    int i, j;
    // Leitura
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &m[i][j]);
        }
    }
    // Transposta
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            t[j][i] = m[i][j];
        }
    }
    // Mostrar transposta
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%d ", t[i][j]);
        }
        printf("\n");
    }
}