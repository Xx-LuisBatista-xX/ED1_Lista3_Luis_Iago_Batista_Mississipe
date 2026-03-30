#include<stdio.h>
int main(){
	int vetor[10], pares = 0;
	for(int i = 0; i < 10; i++){
		printf("Vetor[%d]: ", i);
		scanf("%d", &vetor[i]);
		if(vetor[i] % 2 == 0){
			pares += 1;
		}
	}
	printf("Possui [%d] valores pares", pares);	
}