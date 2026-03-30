#include<stdio.h>

int main(){
    int v[10], v1[10], v2[10];
    int i, c1 = 0, c2 = 0;
    for(i = 0; i < 10; i++){
        scanf("%d", &v[i]);
        if(v[i] % 2 == 0){
            v2[c2++] = v[i];
        }else{
            v1[c1++] = v[i];
        }
    }
    printf("Impares:\n");
    for(i = 0; i < c1; i++){
        printf("%d ", v1[i]);
    }
    printf("\nPares:\n");
    for(i = 0; i < c2; i++){
        printf("%d ", v2[i]);
    }
}