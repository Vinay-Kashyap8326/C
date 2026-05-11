
#include<stdio.h>

int main(){
    int arr[2][10];
    int num[2] = {2, 3};

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 10; j++){
            arr[i][j] = num[i] * (j + 1);
        }
    }

    for(int i = 0; i < 2; i++){
        for(int j = 0; j < 10; j++){
            printf("%d\t", arr[i][j]);
        }
        printf("\n\n");
    }

    return 0;
}




