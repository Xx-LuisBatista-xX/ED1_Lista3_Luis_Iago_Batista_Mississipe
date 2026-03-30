#include <stdio.h>
int main(){
    char resp[5][10];   // respostas dos alunos
    char gab[10];       // gabarito
    int resultado[5];   // pontuação
    int i, j;
    // Leitura das respostas dos alunos
    for(i = 0; i < 5; i++){
        for(j = 0; j < 10; j++){
            scanf(" %c", &resp[i][j]); // espaço antes de %c evita erro
        }
    }
    // Leitura do gabarito
    for(j = 0; j < 10; j++){
        scanf(" %c", &gab[j]);
    }
    // Inicializar resultados
    for(i = 0; i < 5; i++){
        resultado[i] = 0;
    }
    // Correção
    for(i = 0; i < 5; i++){
        for(j = 0; j < 10; j++){
            if(resp[i][j] == gab[j]){
                resultado[i]++;
            }
        }
    }
    // Mostrar resultado
    printf("Pontuacao dos alunos:\n");
    for(i = 0; i < 5; i++){
        printf("Aluno %d: %d pontos\n", i, resultado[i]);
    }
}