#include<stdio.h>
int main(){
    int m[5][5], i, j, x;
    int encontrou = 0;
    // Leitura da matriz
    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            scanf("%d", &m[i][j]);
        }
    }
    // Leitura do valor X
    scanf("%d", &x);
    // Busca
    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            if(m[i][j] == x){
                printf("Encontrado na linha %d, coluna %d\n", i, j);
                encontrou = 1;
            }
        }
    }
    // Caso não encontre
    if(encontrou == 0){
        printf("Nao encontrado\n");
    }
}