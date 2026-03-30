#include<stdio.h>
int main(){
	int vetor[6];
	for(int i = 0; i < 6; i++){
		printf("Valor %d: ", i + 1);
		scanf("%d", &vetor[i]);
	}
	printf("Valores Invertidos: ");
	for(int i = 5; i > -1; i--){
		printf("%d ", vetor[i]);
	}
}