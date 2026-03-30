#include<stdio.h>
int main(){
	int pares[6], cont = 0, numero;
	while(cont < 6){
		printf("Valor Par: ");
		scanf("%d", &numero);
		if(numero % 2 == 0){
			pares[cont] = numero;
			cont++;
		} else {
			printf("Digite Um Numero Par!\n");
		}
	}
	printf("Valores Invertidos: ");
	for(int i = 5; i > -1; i--){
		printf("%d ", pares[i]);
	}
}