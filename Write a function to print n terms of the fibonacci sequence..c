#include<stdio.h>

int fibo(int n) {
    if(n==0) return 0;
    if(n==1) return 1;
    int fibon=fibo(n-1)+fibo(n-2);
    return fibon;
}

int main() {
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    for(int i=0; i<=n; i++) {
        printf(" %d",fibo(i));
    }
    return 0;
}