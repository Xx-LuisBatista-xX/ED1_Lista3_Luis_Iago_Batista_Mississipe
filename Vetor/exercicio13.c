#include<stdio.h>
#define TAM 5
int main(){
    float vetor[TAM], maior, menor;
    int pmaior, pmenor;
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%f", &vetor[i]);
    }
    maior = vetor[0], menor = vetor[0];
    for(int i = 0; i < TAM; i++){
        if(vetor[i] > maior){
            pmaior = i;
        }
        if(vetor[i] < menor){
            pmenor = i;
        }
    }
    printf("Posicao Maior: %d", pmaior);
    printf("\nPosicao Menor: %d", pmenor);
}