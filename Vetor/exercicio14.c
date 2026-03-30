#include<stdio.h>
#define TAM 10
int main(){
    int vetor[TAM];
    int jacontado, cont;
    //Laço para ler os valores do vetor
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%d", &vetor[i]);
    }
    //Percorrer o vetor para verificar repetições
    for(int i = 0; i < TAM; i++){
        cont = 0;
        jacontado = 0;
        //Verifica se o número já apareceu antes
        for(int j = 0; j < i ; j++){
            if(vetor[j] == vetor[i]){
                jacontado = 1;
                break;
            }
        }
        //Se ainda não foi contado, contar quantas vezes aparece
        if(!jacontado){
            for(int k = 0; k < TAM; k++){
                if(vetor[k] == vetor[i]){
                    cont++;
                }
            }
        }
        if(cont > 1){
            printf("O numero [%d] foi repetido [%d]\n", vetor[i], cont);
        }
    }
}