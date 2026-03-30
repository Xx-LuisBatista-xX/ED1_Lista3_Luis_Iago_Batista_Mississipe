#include<stdio.h>
int main(){
    int m[4][4], i, j, cont = 0;
    // Leitura
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            scanf("%d", &m[i][j]);
        }
    }
    // Contagem
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            if(m[i][j] > 10){
                cont++;
            }
        }
    }
    printf("Quantidade maiores que 10: %d\n", cont);
}