#include<stdio.h>
int main(){
    int a[10], b[10], c[20];
    int i, j, k = 0, existe;
    for(i = 0; i < 10; i++){
        scanf("%d", &a[i]);
        c[k++] = a[i];
    }
    for(i = 0; i < 10; i++){
        scanf("%d", &b[i]);
        existe = 0;
        for(j = 0; j < k; j++){
            if(b[i] == c[j])existe = 1;
        }
        if(!existe){
            c[k++] = b[i];
        }
    }
    for(i = 0; i < k; i++){
        printf("%d ", c[i]);
    }
}