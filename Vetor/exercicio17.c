#include<stdio.h>
#define TAM 10
int main(){
    int vetor[TAM];
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }
    printf("Vetor: ");
    for(int j = 0; j < TAM; j++){
        if(vetor[j] < 0){
            vetor[j] = 0;
        }
        printf("%d ", vetor[j]);
    }
}