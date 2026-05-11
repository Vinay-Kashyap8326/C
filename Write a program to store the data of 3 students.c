#include<stdio.h>
struct students {
    char name[100];
    int roll_no;
    float cgpa;
};

void printfinfo(struct students s1){
    printf("Name is : %s\n",s1.name);
    printf("Roll no. is : %d\n",s1.roll_no);
    printf("Cgpa is : %f\n",s1.cgpa);
}
int main() {
    struct students s1= {"Vinay",3150,8.00};
    struct students s2= {"Ravindra",3210,8.06};
    struct students s3= {"Abhinav",3290,8.53};
    
    printf("-----First Student-----\n");
    printfinfo(s1);
    printf("-----------------------\n\n");

    printf("-----Second Student-----\n");
    printfinfo(s2);
    printf("-----------------------\n\n");

    printf("-----Third Student-----\n");
    printfinfo(s3);
    printf("-----------------------\n");

    return 0;
}