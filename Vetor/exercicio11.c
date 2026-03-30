#include<stdio.h>
#define TAM 10
int main(){
    float vetor[TAM], soma;
    int cont = 0;
    for(int i = 0; i < TAM; i++){
        printf("Num Real %d: ", i+1);
        scanf("%f", &vetor[i]);
    }
    for(int i = 0; i < TAM; i++){
        if(vetor[i] < 0){
            cont++;
        }
        if(vetor[i] > 0){
            soma += vetor[i];
        }
    }
    printf("Qtd Negativos: %d", cont);
    printf("\nSoma Num Positivos: %.2f", soma);
}