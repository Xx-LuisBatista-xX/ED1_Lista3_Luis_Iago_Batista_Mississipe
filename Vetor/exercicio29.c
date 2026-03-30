#include<stdio.h>
int main(){
    int v[6], i, soma = 0, cont = 0;
    for(i = 0; i < 6; i++){
        scanf("%d", &v[i]);
    }
    printf("Pares: ");
    for(i = 0; i < 6; i++){
        if(v[i] % 2 == 0){
            printf("%d ", v[i]);
            soma += v[i];
        }
    }
    printf("\nSoma dos pares: %d\n", soma);
    printf("Impares: ");
    for(i = 0; i < 6; i++){
        if(v[i] % 2 != 0){
            printf("%d ", v[i]);
            cont++;
        }
    }
    printf("\nQuantidade de impares: %d", cont);
}