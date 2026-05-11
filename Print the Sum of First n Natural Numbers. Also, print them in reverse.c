#include<stdio.h>

int main()
{   int n;
    printf("Enter n: ");
    scanf("%d",&n);
    int sum=0;
    for(int i=0;i<=n;i++){
    sum+=i;}
    printf("%d\n\n", sum);
    for(int i=n;i>=1;i--){
    printf("%d\n",i);}
    
    return 0;
}