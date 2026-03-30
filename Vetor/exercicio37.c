#include<stdio.h>
int main(){
    int v[11], i, j, temp;
    for(i = 0; i < 11; i++) scanf("%d", &v[i]);
    // ordenação simples
    for(i = 0; i < 10; i++){
        for(j = i + 1; j < 11; j++){
            if(i <= 5){
                if(v[i] > v[j]){
                    temp = v[i];
                    v[i] = v[j];
                    v[j] = temp;
                }
            }else{
                if(v[i] < v[j]){
                temp = v[i];
                v[i] = v[j];
                v[j] = temp;
                }
            }
        }
    }
    for(i = 0; i < 11; i++){
        printf("%d ", v[i]);
    }
}