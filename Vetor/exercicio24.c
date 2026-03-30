#include<stdio.h>
#define TAM 10
void printar(int aluno[], float altura[], int posicao){
    printf("Numero: %d\n", aluno[posicao]);
    printf("Altura: %.2f", altura[posicao]);
}
int main(){
    int aluno[TAM];
    float altura[TAM];
    for(int i = 0; i < TAM; i++){
        printf("Numero do Aluno: ");
        scanf("%d", &aluno[i]);
        printf("Altura Aluno: ");
        scanf("%f", &altura[i]);
    }
    int alto = 0, baixo = 0;
    for(int i = 0; i < TAM; i++){
        if(altura[i] > altura[alto]){
            alto = i;
        }
        if(altura[i] < altura[baixo]){
            baixo = i;
        }
    }
    printf("--- Aluno Mais Alto ---\n");
    printar(aluno, altura, alto);
    printf("\n--- Aluno Mais Baixo ---\n");
    printar(aluno, altura, baixo);
}