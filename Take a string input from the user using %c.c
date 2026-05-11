#include<stdio.h>
int main() {
    char unt[100];
    printf("enter your name : ");
    char ch;
    int i;
    for(i=0; ; i++) {
        scanf("%c",&ch);
        if(ch=='\n') break;
        unt[i]=ch;
    }
    unt[i]='\0';
    puts(unt);
    return 0;
}