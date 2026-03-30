#include<stdio.h>
int main(){
    int a, b, va[10], vb[10], soma[10];
    int i = 0, carry = 0;
    scanf("%d %d", &a, &b);
    while(a > 0){
        va[i++] = a % 10;
        a /= 10;
    }
    int n = i, j = 0;
    while(b > 0){
        vb[j++] = b % 10;
        b /= 10;
    }
    int tam = (n > j) ? n : j;
    for(i = 0; i < tam; i++){
        int s = va[i] + vb[i] + carry;
        soma[i] = s % 10;
        carry = s / 10;
    }
    if(carry) soma[tam++] = carry;
    for(i = tam - 1; i >= 0; i--){
        printf("%d", soma[i]);
    }
}