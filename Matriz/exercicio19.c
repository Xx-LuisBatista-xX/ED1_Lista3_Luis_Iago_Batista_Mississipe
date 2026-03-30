#include <stdio.h>

int main() {
    int m[5][4];
    int i;
    int maior, mat_maior;
    float media = 0;

    // Leitura dos dados (3 primeiras colunas)
    for(i = 0; i < 5; i++) {
        printf("Aluno %d\n", i + 1);

        printf("Matricula: ");
        scanf("%d", &m[i][0]);

        printf("Media das provas: ");
        scanf("%d", &m[i][1]);

        printf("Media dos trabalhos: ");
        scanf("%d", &m[i][2]);

        // Calcular nota final (coluna 3)
        m[i][3] = m[i][1] + m[i][2];
    }

    // Inicializar com o primeiro aluno
    maior = m[0][3];
    mat_maior = m[0][0];

    // Encontrar maior nota final e calcular média
    for(i = 0; i < 5; i++) {

        if(m[i][3] > maior) {
            maior = m[i][3];
            mat_maior = m[i][0];
        }

        media += m[i][3];
    }

    media = media / 5;

    // Resultados
    printf("\nMatricula com maior nota final: %d\n", mat_maior);
    printf("Maior nota final: %d\n", maior);
    printf("Media das notas finais: %.2f\n", media);

    return 0;
}