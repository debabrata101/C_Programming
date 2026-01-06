#include<stdio.h>
int main(){

    int num, sum=0 ;
    printf("Enter the six digit numbers : ");
    scanf("%d",&num);
    sum += num % 10; 
    num /= 10;
    sum += num % 10; 
    num /= 10;
    sum += num % 10; 
    num /= 10;
    sum += num % 10;
    num /= 10;
    sum += num % 10;
    num /= 10;
    sum += num % 10;
    printf("sum of all digit is : %d",sum);
    
    return 0;
}