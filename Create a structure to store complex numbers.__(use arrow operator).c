#include<stdio.h>
struct number {
    int real;
    int img;
};
int main() {
    struct number no= {7,6};
    struct number *ptr=&no;
    printf("%d\n",ptr->real);
    printf("%d",ptr->img);

    return 0;
}