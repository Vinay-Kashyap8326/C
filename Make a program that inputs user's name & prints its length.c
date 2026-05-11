#include<stdio.h>
int count(char arr[]) {
    int count=0;
    for(int i=0; arr[i]!='\0'; i++) {
    if (arr[i]!='\n')
        count ++;
    }
    return count;
}
int main() {
    char unt[100];
    printf("enter your name : ");
    fgets(unt,100,stdin);
    printf("%d",count(unt));
    return 0;
}