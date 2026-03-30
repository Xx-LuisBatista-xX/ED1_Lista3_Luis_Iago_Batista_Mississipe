#include<stdio.h>
#define TAM 5
void lerVetor(float vetor[]){
    for(int i = 0; i < TAM; i++){
        printf("Vetor[%d]: ", i);
        scanf("%f", &vetor[i]);
    }
}
int main(){
    float v1[TAM], v2[TAM], produtoescalar = 0;
    printf("--- Conjunto 1 ---\n");
    lerVetor(v1);
    printf("--- Conjunto 2 ---\n");
    lerVetor(v2);
    //Calcula toda a expressão de uma vez(PEMDAS) 
    for(int i = 0; i < TAM; i++){
        produtoescalar += v1[i] * v2[i];
        printf("%.1f * %.1f", v1[i], v2[i]);
        if(i < TAM - 1){
            printf(" + ");
        } else {
            printf(" = %.1f", produtoescalar);
        }
    }
}