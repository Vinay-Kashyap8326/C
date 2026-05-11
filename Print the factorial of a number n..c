#include<stdio.h>
int main(){  
    int n;
    printf("Enter The number: ");
    scanf("%d",&n);
    int mul=1;
    for(int i=1;i<=n;i++){
    mul=mul*i;
    }
    printf("%d\n", mul);
    return 0;
}