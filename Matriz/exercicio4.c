#include<stdio.h>
int main(){
    int m[4][4], i, j;
    int maior, lin, col;
    // Leitura
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            scanf("%d", &m[i][j]);
        }
    }
    maior = m[0][0];
    lin = 0;
    col = 0;
    // Procurar maior
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            if(m[i][j] > maior){
                maior = m[i][j];
                lin = i;
                col = j;
            }
        }
    }
    // Mostrar matriz
    for(i = 0; i < 4; i++){
        for(j = 0; j < 4; j++){
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }
    printf("Maior valor: %d\n", maior);
    printf("Posicao: linha %d, coluna %d\n", lin, col);
}