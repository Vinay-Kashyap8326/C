#include<stdio.h>

void swap(int *a, int *b) {
    int t=*a;
    *a=*b;
    *b=t;
    printf("x - %d and y - %d\n",*a,*b);
}

int main() {

    int x=1,y=5;
    printf("x - %d and y - %d\n",x,y);
    swap(&x,&y);
    printf("x - %d and y - %d",x,y);

    return 0;
}