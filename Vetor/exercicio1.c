#include<stdio.h>
int main(){
	int vetor[6] = {1, 0, 5, -2, -5, 7}, soma = 0;
	soma += (vetor[0] + vetor[1] + vetor[5]);
	printf("Soma Vetor[0], [1], [5]: %d", soma);
	vetor[4] = 100;
	printf("\nValores vetor: \n");
	for(int i = 0; i < 6; i++){
		printf("%7d\n", vetor[i]);
	}
}