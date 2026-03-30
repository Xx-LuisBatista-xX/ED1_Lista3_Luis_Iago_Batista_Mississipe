#include<stdio.h>
int main(){
    int a[10], b[10], c[10];
    int i, j, k = 0, existe;
    for (i = 0; i < 10; i++) scanf("%d", &a[i]);
    for (i = 0; i < 10; i++) scanf("%d", &b[i]);
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            if (a[i] == b[j]) {
                existe = 0;
                for (int x = 0; x < k; x++) {
                    if (c[x] == a[i]) existe = 1;
                }
                if (!existe) {
                    c[k++] = a[i];
                }
            }
        }
    }
    for (i = 0; i < k; i++) {
        printf("%d ", c[i]);
    }
}