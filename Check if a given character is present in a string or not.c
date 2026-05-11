#include<stdio.h>
void countvowel(char arr[],char ch) {
    for(int i=0; arr[i]!='\0'; i++) {
        if(arr[i]==ch) {
            printf("Yes");
            return;
        }
    } printf("No");
}
int main() {
    char vowel[100]="HelloWorld";
    char ch;
    scanf("%c",&ch);
    countvowel(vowel,ch);

    return 0;
}