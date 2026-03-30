#include<stdio.h>
int main(){
    int v[10], i, j, igual;
    for(i = 0; i < 10; i++){
        do{
            scanf("%d", &v[i]);
            igual = 0;
            for(j = 0; j < i; j++){
                if(v[i] == v[j]){
                    igual = 1;
                    printf("Digite outro numero:\n");
                }
            }
        }while(igual);
    }
    for(i = 0; i < 10; i++){
        printf("%d ", v[i]);
    }
}