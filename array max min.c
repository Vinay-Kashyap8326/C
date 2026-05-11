// Online C compiler to run C program online
#include <stdio.h>

int main() {
    int arr[100], n, i, max , min;
    
    printf("Enter number of elements: ");
    scanf("%d", &n);
    
    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    max = arr[0];
    min=arr[0];
    for(i = 1; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }if(arr[i]<min){
            min=arr[i]; 
        }
    }
    
    printf("Lar = %d\n min=%d", max, min);
    return 0;
}