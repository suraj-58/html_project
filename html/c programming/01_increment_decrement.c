#include<stdio.h>

int main(){
    int i = 5;
   
    printf("The value of i is %d\n", i);

    i = i + 5;
    printf("The value of i is %d\n", i);
    
    printf("The value of i is %d\n", i++);
    printf("The value of i is %d\n", i);

   // i++ prints i first and than increments i (Post increment Operator)
   //  ++i increments i first and than prints i (Post increment Operator)
    return 0;
}