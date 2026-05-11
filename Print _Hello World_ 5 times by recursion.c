#include<stdio.h>

int hello(int n){
if(n==0){return 0;}
printf("Hello world\n");
hello(n-1);

}



int main(){
int n;
printf("Enter n: ");
scanf("%d",&n);
hello(n);
    return 0;
}