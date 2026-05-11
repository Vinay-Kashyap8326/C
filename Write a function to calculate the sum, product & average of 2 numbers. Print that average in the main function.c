#include<stdio.h>

void hello(int a, int b, int *sum, int *pro, int *ave) {
    *sum=a+b;
    *pro=a*b;
    *ave=(a+b)/2;
    printf("Sum of %d and %d is - %d\n",a,b,*sum);
    printf("Product of %d and %d is - %d\n",a,b,*pro);
    printf("Average of %d and %d is - %d\n",a,b,*ave);
}

int main() {

    int x=3,y=9,sum,pro,ave;
    hello(x,y,&sum,&pro,&ave);

    return 0;
}