#include<stdio.h>
int main(){
	float real[10], quadrado[10];
	for(int i = 0; i < 10; i++){
		printf("Numero Real(%d): ", i + 1);
		scanf("%f", &real[i]);
		quadrado[i] = real[i] * real[i];
	}
	printf("%-11s", "Reais: ");
	for(int i = 0; i < 10; i++){
		printf("%10.1f ", real[i]);
	}
	printf("\nQuadrados: ");
	for(int i = 0; i < 10; i++){
		printf("%10.1f ", quadrado[i]);
	}
}