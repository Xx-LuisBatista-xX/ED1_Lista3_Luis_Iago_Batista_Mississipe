#include<stdio.h>
int main(){
    int m[3][3], i, j, soma = 0;
    // Leitura
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            scanf("%d", &m[i][j]);
        }
    }
    // Soma da diagonal secundária
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(i + j == 2) {
                soma += m[i][j];
            }
        }
    }
    printf("Soma da diagonal secundaria: %d\n", soma);
}