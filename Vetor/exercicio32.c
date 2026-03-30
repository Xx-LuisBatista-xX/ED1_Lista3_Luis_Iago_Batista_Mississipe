#include<stdio.h>
int main(){
    int x[5], y[5], i;
    for(i = 0; i < 5; i++)scanf("%d", &x[i]);
    for(i = 0; i < 5; i++)scanf("%d", &y[i]);
    printf("Soma:\n");
    for(i = 0; i < 5; i++){
        printf("%d ", x[i] + y[i]);
    }
    printf("\nProduto:\n");
    for(i = 0; i < 5; i++){
        printf("%d ", x[i] * y[i]);
    }
    printf("\nDiferenca (x - y):\n");
    for(i = 0; i < 5; i++){
        int existe = 0;
        for(int j = 0; j < 5; j++){
            if(x[i] == y[j])existe = 1;
        }
        if(!existe)printf("%d ", x[i]);
    }
    printf("\nIntersecao:\n");
    for(i = 0; i < 5; i++){
        for(int j = 0; j < 5; j++){
            if(x[i] == y[j]){
                printf("%d ", x[i]);
                break;
            }
        }
    }
    printf("\nUniao:\n");
    int c[10], k = 0;
    for(i = 0; i < 5; i++)c[k++] = x[i];
    for(i = 0; i < 5; i++){
        int existe = 0;
        for(int j = 0; j < k; j++){
            if(y[i] == c[j])existe = 1;
        }
        if(!existe)c[k++] = y[i];
    }
    for(i = 0; i < k; i++)printf("%d ", c[i]);
}