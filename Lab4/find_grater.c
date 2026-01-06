#include<stdio.h>
int main(){
    int num1,num2;
    printf("Enter the number:");
    scanf("%d %d",&num1,&num2);
    (num1 > num2)?printf("%d is big",num1): printf("%d is big",num2);
    return 0;

}