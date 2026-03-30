#include<stdio.h>
int main(){
    int v[15], i, j;
    for(i = 0; i < 15; i++)scanf("%d", &v[i]);
    for(i = 0; i < 15; i++){
        if(v[i] == 0){
            for(j = i; j < 14; j++){
                v[j] = v[j + 1];
            }
            v[14] = 0;
            i--; 
        }
    }
    for(i = 0; i < 15; i++){
        printf("%d ", v[i]);
    }
}