#include <stdio.h>

int main() {
    char gabarito[10];
    char resp[3][10];
    int matricula[3];
    int nota[3];
    int i, j;
    int aprovados = 0;
    float percentual;

    // Leitura do gabarito
    for(i = 0; i < 10; i++) {
        scanf(" %c", &gabarito[i]);
    }

    // Leitura dos dados dos alunos
    for(i = 0; i < 3; i++) {
        scanf("%d", &matricula[i]);
        for(j = 0; j < 10; j++) {
            scanf(" %c", &resp[i][j]);
        }
    }

    // Correção
    for(i = 0; i < 3; i++) {
        nota[i] = 0;
        for(j = 0; j < 10; j++) {
            if(resp[i][j] == gabarito[j]) {
                nota[i]++;
            }
        }

        if(nota[i] >= 7) {
            aprovados++;
        }
    }

    // Saída
    for(i = 0; i < 3; i++) {
        printf("Matricula: %d\n", matricula[i]);

        printf("Respostas: ");
        for(j = 0; j < 10; j++) {
            printf("%c ", resp[i][j]);
        }

        printf("\nNota: %d\n\n", nota[i]);
    }

    percentual = (aprovados / 3.0) * 100;

    printf("Percentual de aprovacao: %.2f%%\n", percentual);

    return 0;
}