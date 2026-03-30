#include<stdio.h>
int main(){
    int v[10], i, j, primo;
    for(i = 0; i < 10; i++){
        scanf("%d", &v[i]);
    }
    for(i = 0; i < 10; i++){
        primo = 1;
        if(v[i] < 2)primo = 0;
        for(j = 2; j < v[i]; j++){
            if (v[i] % j == 0) {
                primo = 0;
                break;
            }
        }
        if(primo){
            printf("Primo: %d na posicao %d\n", v[i], i);
        }
    }
}