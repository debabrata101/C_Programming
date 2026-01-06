#include<stdio.h>
int main(){
    int first , last , num , sum;
    printf("Enter six number:");
    scanf("%d",&num);
   
    last = num%10;
    first = num/100000;
    sum = first+ last;

    printf("first and last digit sum is : %d",sum);
    return 0;
}