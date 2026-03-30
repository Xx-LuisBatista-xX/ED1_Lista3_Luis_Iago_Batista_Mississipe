#include <stdio.h>

int main() {
    int m[3][3];
    int i, j;
    int jogou = 0;

    // Leitura do tabuleiro
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%d", &m[i][j]);
        }
    }

    // 1. Tentar ganhar (procurar 2 -1 e 1 zero)
    for(i = 0; i < 3 && !jogou; i++) {
        if(m[i][0] == -1 && m[i][1] == -1 && m[i][2] == 0) { m[i][2] = -1; jogou = 1; }
        else if(m[i][0] == -1 && m[i][2] == -1 && m[i][1] == 0) { m[i][1] = -1; jogou = 1; }
        else if(m[i][1] == -1 && m[i][2] == -1 && m[i][0] == 0) { m[i][0] = -1; jogou = 1; }
    }

    // colunas
    for(j = 0; j < 3 && !jogou; j++) {
        if(m[0][j] == -1 && m[1][j] == -1 && m[2][j] == 0) { m[2][j] = -1; jogou = 1; }
        else if(m[0][j] == -1 && m[2][j] == -1 && m[1][j] == 0) { m[1][j] = -1; jogou = 1; }
        else if(m[1][j] == -1 && m[2][j] == -1 && m[0][j] == 0) { m[0][j] = -1; jogou = 1; }
    }

    // diagonais
    if(!jogou) {
        if(m[0][0] == -1 && m[1][1] == -1 && m[2][2] == 0) { m[2][2] = -1; jogou = 1; }
        else if(m[0][0] == -1 && m[2][2] == -1 && m[1][1] == 0) { m[1][1] = -1; jogou = 1; }
        else if(m[1][1] == -1 && m[2][2] == -1 && m[0][0] == 0) { m[0][0] = -1; jogou = 1; }

        else if(m[0][2] == -1 && m[1][1] == -1 && m[2][0] == 0) { m[2][0] = -1; jogou = 1; }
        else if(m[0][2] == -1 && m[2][0] == -1 && m[1][1] == 0) { m[1][1] = -1; jogou = 1; }
        else if(m[1][1] == -1 && m[2][0] == -1 && m[0][2] == 0) { m[0][2] = -1; jogou = 1; }
    }

    // 2. Bloquear adversário (mesma lógica com 1)
    for(i = 0; i < 3 && !jogou; i++) {
        if(m[i][0] == 1 && m[i][1] == 1 && m[i][2] == 0) { m[i][2] = -1; jogou = 1; }
        else if(m[i][0] == 1 && m[i][2] == 1 && m[i][1] == 0) { m[i][1] = -1; jogou = 1; }
        else if(m[i][1] == 1 && m[i][2] == 1 && m[i][0] == 0) { m[i][0] = -1; jogou = 1; }
    }

    for(j = 0; j < 3 && !jogou; j++) {
        if(m[0][j] == 1 && m[1][j] == 1 && m[2][j] == 0) { m[2][j] = -1; jogou = 1; }
        else if(m[0][j] == 1 && m[2][j] == 1 && m[1][j] == 0) { m[1][j] = -1; jogou = 1; }
        else if(m[1][j] == 1 && m[2][j] == 1 && m[0][j] == 0) { m[0][j] = -1; jogou = 1; }
    }

    if(!jogou) {
        if(m[0][0] == 1 && m[1][1] == 1 && m[2][2] == 0) { m[2][2] = -1; jogou = 1; }
        else if(m[0][0] == 1 && m[2][2] == 1 && m[1][1] == 0) { m[1][1] = -1; jogou = 1; }
        else if(m[1][1] == 1 && m[2][2] == 1 && m[0][0] == 0) { m[0][0] = -1; jogou = 1; }

        else if(m[0][2] == 1 && m[1][1] == 1 && m[2][0] == 0) { m[2][0] = -1; jogou = 1; }
        else if(m[0][2] == 1 && m[2][0] == 1 && m[1][1] == 0) { m[1][1] = -1; jogou = 1; }
        else if(m[1][1] == 1 && m[2][0] == 1 && m[0][2] == 0) { m[0][2] = -1; jogou = 1; }
    }

    // 3. Jogar na primeira posição vazia
    for(i = 0; i < 3 && !jogou; i++) {
        for(j = 0; j < 3 && !jogou; j++) {
            if(m[i][j] == 0) {
                m[i][j] = -1;
                jogou = 1;
            }
        }
    }

    // Mostrar tabuleiro atualizado
    printf("Proxima jogada:\n");
    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("%d ", m[i][j]);
        }
        printf("\n");
    }

    return 0;
}