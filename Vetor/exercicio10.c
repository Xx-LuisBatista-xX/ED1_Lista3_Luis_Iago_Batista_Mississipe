#include<stdio.h>
#define TAM 15
int main(){
	float vetor[TAM], soma;
    for(int i = 0; i < TAM; i++){
        printf("Nota %d: ", i+1);
        scanf("%f", &vetor[i]);
        soma += vetor[i];
    }
    printf("Media Geral: %.2f", soma/TAM);
}