#include<stdio.h>
int main(){
    int m[3][3], i, j, soma = 0;
    // Leitura
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &m[i][j]);
        }
    }
    // Soma abaixo da diagonal (i > j)
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(i > j){
                soma += m[i][j];
            }
        }
    }
    printf("Soma abaixo da diagonal: %d\n", soma);
}