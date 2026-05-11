#include<stdio.h>

int main(){
int arr[2][10];
for(int i=0; i<10;i++){
arr[0][i]=2*(i+1);
}
for(int i=0; i<10;i++){
arr[1][i]=3*(i+1);
}
for(int i=0; i<10;i++){
printf("%d\t",arr[0][i]);
}
printf("\n\n");
for(int i=0; i<10;i++){
printf("%d\t",arr[1][i]);
}
    return 0;
}