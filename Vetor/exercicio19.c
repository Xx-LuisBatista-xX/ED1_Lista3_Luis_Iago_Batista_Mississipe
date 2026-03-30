#include<stdio.h>
#define TAM 50
int main(){
    float vetor[TAM];
    for(int i = 0; i < TAM; i++){
        vetor[i] = (i + 5 * i) % (i + 1);
        printf("%.1f ", vetor[i]);
    }
}