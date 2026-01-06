#include<stdio.h>
int main(){
    int num1 , num2 , num3;
    printf("Enter the three number:");
    scanf("%d%d%d",&num1,&num2,&num3);
    if(num1<num2){
        if(num1<num3){
            printf("%d is small",num1);
        }
        else{
            printf("%d is small",num3);
        }
    }
    else{
        if(num2<num3){
            printf("%d is small",num2);
        }
        else{
            printf("%d is small",num3);
        }
    }
    return 0;
}