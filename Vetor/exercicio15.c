#include<stdio.h>
#define TAM 20
int main(){
    int vetor[TAM], igual;
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }
    printf("Elementos do Vetor(sem repeticao): ");
    for(int i = 0; i < TAM; i++){
        igual = 0;
        for(int j = 0; j < i; j++){
            if(vetor[j] == vetor[i]){
                igual = 1;
                break;
            }
        }
        if(igual == 0){
            printf("%d ", vetor[i]);
        }
    }
}