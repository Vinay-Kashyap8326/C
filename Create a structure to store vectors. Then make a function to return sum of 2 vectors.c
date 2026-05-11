#include<stdio.h>
struct vector {
    int x;
    int y;
};

void sumvector(struct vector one, struct vector two, struct vector sum) {
    sum.x=one.x+two.x;
    sum.y=one.y+two.y;
    
    printf("%d\n",sum.x);
    printf("%d\n",sum.y);
}
int main() {
    struct vector one = {7,6};
    struct vector two = {2,10};
    struct vector sum = {0};
    sumvector(one,two,sum);
    return 0;
}