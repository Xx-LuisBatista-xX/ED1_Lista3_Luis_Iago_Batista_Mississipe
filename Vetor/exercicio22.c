#include<stdio.h>
#define TAM 10
void lerVetor(int vetor[]){
    for(int i = 0; i < TAM; i++){
        printf("[%d]: ", i);
        scanf("%d", &vetor[i]);
    }
}
int main(){
    int V1[TAM], V2[TAM], V3[TAM * 2];
    printf("Vetor 1\n");
    lerVetor(V1);
    printf("Vetor 2\n");
    lerVetor(V2);
    for(int i = 0; i < TAM * 2; i++){
        if(i % 2 == 0){
            V3[i] = V1[i / 2];
        } else {
            V3[i] = V2[i / 2];
        }
    }
    printf("Vetor 3: ");
    for(int i = 0; i < TAM * 2; i++){
        printf("%d ", V3[i]);
    }
}