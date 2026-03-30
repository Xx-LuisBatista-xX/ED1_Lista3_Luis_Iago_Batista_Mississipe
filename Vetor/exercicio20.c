#include<stdio.h>
#define TAM 10
int main(){
    int vetor[TAM], impares[TAM], numero, cont = 0, contimp = 0;
    while(cont < 10){
        printf("Digite um numero(intervalo de 0 a 50): ");
        scanf("%d", &numero);
        if(numero >= 0 && numero <= 50){
            vetor[cont] = numero;
            cont++;
        } else {
            printf("Numero Invalido!\n");
        }
    }
    for(int i = 0; i < TAM; i++){
        if(vetor[i] % 2 != 0){
            impares[contimp] = vetor[i];
            contimp++;
        }
    }
    printf("Elementos Vetor:\n");
    for(int i = 0; i < TAM; i++){
        printf("%d ", vetor[i]);
        if((i + 1) % 2 == 0){
            printf("\n");
        }
    }
    printf("\nElementos Impares:\n");
    for(int i = 0; i < contimp; i++){
        printf("%d ", impares[i]);
        if((i + 1) % 2 == 0){
            printf("\n");
        }
    }
}