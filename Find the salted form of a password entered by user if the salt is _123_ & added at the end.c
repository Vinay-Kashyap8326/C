#include<stdio.h>
#include<string.h>
void salt(char arr[]);
int main() {
    char pass[100];
    printf("Enter password: ");
    fgets(pass,100,stdin);
    // remove next line. 
    size_t len=strlen(pass);
    if(len>0&&pass[len-1]=='\n')
        pass[len-1]='\0';
    char newpass[100];
    char salt[]="123";
    strcpy(newpass,pass);
    strcat(newpass,salt);

    puts(newpass);
    return 0;
}