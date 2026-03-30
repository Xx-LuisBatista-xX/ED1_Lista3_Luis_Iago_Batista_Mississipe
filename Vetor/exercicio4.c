#include<stdio.h>
int main(){
	int vetor[8], soma, x, y;
	for(int i = 0; i < 8; i++){
		printf("Vetor[%d]: ", i);
		scanf("%d", &vetor[i]);
	}
	printf("Valor X: ");
	scanf("%d", &x);
	printf("Valor Y: ");
	scanf("%d", &y);
	soma = (vetor[x] + vetor[y]);
	printf("Soma X[%d]/Y[%d]: %d", x, y, soma);
}