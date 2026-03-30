#include <stdio.h>
int main(){
    float v[10], media = 0, soma = 0, desvio = 0, raiz;
    int i;
    // leitura
    for(i = 0; i < 10; i++){
        scanf("%f", &v[i]);
        soma += v[i];
    }
    media = soma / 10;
    // cálculo do desvio
    for(i = 0; i < 10; i++){
        desvio += (v[i] - media) * (v[i] - media);
    }
    desvio = desvio / 9;
    // cálculo da raiz quadrada (aproximação)
    raiz = desvio;
    for(i = 0; i < 20; i++){
        raiz = (raiz + desvio / raiz) / 2;
    }
    printf("Desvio padrao: %.2f", raiz);
}