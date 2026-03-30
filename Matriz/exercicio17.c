#include <stdio.h>

int main() {
    float notas[10][3];
    int i, j;

    int p1 = 0, p2 = 0, p3 = 0;

    // Leitura das notas
    for(i = 0; i < 10; i++) {
        for(j = 0; j < 3; j++) {
            scanf("%f", &notas[i][j]);
        }
    }

    // Verificar pior nota de cada aluno
    for(i = 0; i < 10; i++) {

        int menor = 0; // começa assumindo prova 1

        for(j = 1; j < 3; j++) {
            if(notas[i][j] < notas[i][menor]) {
                menor = j;
            }
        }

        // Contagem
        if(menor == 0) {
            p1++;
        } else if(menor == 1) {
            p2++;
        } else {
            p3++;
        }
    }

    // Resultado
    printf("Pior nota na prova 1: %d alunos\n", p1);
    printf("Pior nota na prova 2: %d alunos\n", p2);
    printf("Pior nota na prova 3: %d alunos\n", p3);

    return 0;
}