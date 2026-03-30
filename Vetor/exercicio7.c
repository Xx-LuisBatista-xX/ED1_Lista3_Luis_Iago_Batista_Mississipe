#include<stdio.h>
int main(){
	int vetor[10], maior, posicao;
	for(int i = 0; i < 10; i++){
		printf("Vetor[%d]: ", i);
		scanf("%d", &vetor[i]);
	}
	maior = vetor[0];
	printf("Valores: ");
	for(int i = 0; i < 10; i++){
		printf("%d ", vetor[i]);
		if(vetor[i] > maior){
			maior = vetor[i];
			posicao = i;
		}
	}
	printf("\nMaior: %d, Posicao: %d", maior, posicao);
}