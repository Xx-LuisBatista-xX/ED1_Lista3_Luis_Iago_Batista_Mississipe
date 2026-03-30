#include<stdio.h>
#define TAM 10
void lerVetor(int vetor[]){
    for(int i = 0; i < TAM; i++){
        printf("[%d]: ", i);
        scanf("%d", &vetor[i]);
    }
}
int main(){
   int a[TAM], b[TAM], c[TAM], naotem, cont;
    printf("Vetor A\n");
    lerVetor(a);
    printf("Vetor B\n");
    lerVetor(b);

    for(int i = 0; i < TAM; i++){
        naotem = 1;
        for(int j = 0; j < TAM; j++){
            if(a[i] == b[j]){
                naotem = 0;
                break;
            }
        }
        if(naotem == 1){
            c[cont] = a[i];
            cont++;
        }
    }

    printf("Vetor C: ");
    for(int i = 0; i < cont; i++){
        printf("%d ", c[i]);
    }
}