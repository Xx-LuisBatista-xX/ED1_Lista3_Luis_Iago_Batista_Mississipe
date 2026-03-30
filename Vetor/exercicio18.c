#include<stdio.h>
#define TAM 10
int main(){
    int vetor[TAM], numero;
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }
    printf("Digite um numero: ");
    scanf("%d", &numero);
    printf("Multiplos de %d(presentes no vetor): ", numero);
    for(int i = 0; i < TAM; i++){
        if(numero == 0){
            if(vetor[i] == 0){
                printf("%d ", vetor[i]);
            }
        } else {
            if(vetor[i] % numero == 0){
                printf("%d ", vetor[i]);
            }
        }
    }
}