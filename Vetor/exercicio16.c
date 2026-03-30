#include<stdio.h>
#define TAM 5
int main(){
    float vetor[TAM];
    int codigo;
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%f", &vetor[i]);
    }
    printf("Parar Programa: [0] \nMostrar Vetor na ordem direta: [1] \nMostrar Vetor na ordem inversa: [2] \nQual opcao: ");
    scanf("%d", &codigo);

    switch(codigo){
        case 0:
            printf("Programa Encerrado!");
            break;
        case 1:
            printf("Vetor: ");
            for(int i = 0; i < TAM; i++){
                printf("%.2f ", vetor[i]);
            }
            break;
        case 2:
            printf("Vetor Invertido: ");
            for(int i = TAM - 1; i > -1; i--){
                printf("%.2f ", vetor[i]);
            }
            break;
        default:
            printf("Opcao Invalida!");
    }
}