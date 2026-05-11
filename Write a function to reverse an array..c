#include<stdio.h>

int main(){
int arr[]={1,2,3,4,5,6};
int arr1[6];
int j=0;
    for(int i=5;i>=0;i--){
    arr1[j]=arr[i]; 
    j++;
    }

for(int i=0;i<6;i++){
printf("%d\n",arr1[i]);
}    
    return 0;
}