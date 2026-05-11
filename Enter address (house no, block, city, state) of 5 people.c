#include<stdio.h>
struct address {
    int house_no;
    int block;
    char city[20];
    char state[30];
};

void printinfo(struct address s1) {
    printf("Address is : house no. %d, %dth block, %s, %s\n\n",s1.house_no,
           s1.block,s1.city,s1.state);
}
int main() {
    struct address s1= {781,5,"New Delhi","Delhi"};
    struct address s2= {857,3,"Lucknow","UttarPradesh"};
    struct address s3= {363,3,"Chennai","Tamilnadu"};
    struct address s4= {483,8,"Jaipur","Rajasthan"};
    struct address s5= {702,4,"Mumbai","Maharashtra"};

    printinfo(s1);
    printinfo(s2);
    printinfo(s3);
    printinfo(s4);
    printinfo(s5);
    return 0;
}