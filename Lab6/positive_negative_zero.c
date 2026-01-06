#include<stdio.h>
int main(){
    int num;
    printf("Enter the number :");
    scanf("%d",&num);

    switch (num==0)
    {
    case 1:
        printf("%d is zero",num);
        break;
    
    default:
    switch (num>0)
    {
    case 0:
        printf("%d is negative",num);
        break;
    
    default:
    printf("%d is positive",num);
        break;
    }
        break;
    }
}