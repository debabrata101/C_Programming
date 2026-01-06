#include<stdio.h>
int main()
{
    int num1,num2;
    printf("Enter the two number :");
    scanf("%d%d",&num1,&num2);
    if(num1<num2){
        printf("%d is small",num1);
    }
    else{
        printf("%d is small",num2);
    }
    return 0;
}