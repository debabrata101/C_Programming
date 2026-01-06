#include<stdio.h>
int main(){
    int num ;
    printf("Enter a number :");
    scanf("%d",&num);
    (num>0)?printf("Number is Positive"):printf("Number is Negative");
    return 0;
}