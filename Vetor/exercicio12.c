#include<stdio.h>
#define TAM 5
int main(){
    float vetor[TAM], maior, menor, soma;
    for(int i = 0; i < TAM; i++){
        printf("Valor %d: ", i+1);
        scanf("%f", &vetor[i]);
    }
    maior = vetor[0], menor = vetor[0];
    printf("Vetor: ");
    for(int i = 0; i < TAM; i++){
        printf("%.2f ", vetor[i]);
        soma += vetor[i];
        if(vetor[i] > maior){
            maior = vetor[i];
        }
        if(vetor[i] < menor){
            menor = vetor[i];
        }
    }
    printf("\nMaior: %.2f", maior);
    printf("\nMenor: %.2f", menor);
    printf("\nMedia: %.2f", soma/TAM);
}