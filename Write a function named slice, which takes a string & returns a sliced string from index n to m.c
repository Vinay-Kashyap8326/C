#include<stdio.h>

void slice(char arr[]) {
    int j = 0;
    char new_slice[100];

    for(int i = 3; i <= 6; i++) {
        new_slice[j] = arr[i];
        j++;
    }

    new_slice[j] = '\0';
    puts(new_slice);
}

int main() {
    char real_slice[100] = "Hello World";
    slice(real_slice);
    return 0;
}