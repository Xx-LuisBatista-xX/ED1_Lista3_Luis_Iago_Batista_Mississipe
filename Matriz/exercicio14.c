#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int cartela[5][5];
    int usado[100] = {0}; // controla números já usados
    int i, j, num;
    srand(time(NULL));
    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            do{
                num = rand() % 100; // gera número de 0 a 99
            }while(usado[num] == 1); // repete se já foi usado
            cartela[i][j] = num;
            usado[num] = 1;
        }
    }
    // Mostrar cartela
    printf("Cartela de Bingo:\n\n");
    for(i = 0; i < 5; i++){
        for(j = 0; j < 5; j++){
            printf("%2d ", cartela[i][j]);
        }
        printf("\n");
    }
}