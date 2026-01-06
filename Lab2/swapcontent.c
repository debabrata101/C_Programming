#include<stdio.h>
int main(){

    int a ,b ;
    printf("Enter the value:");
    scanf("%d %d",&a,&b);

    a=(a+b)-(b=a);

    printf("swap value is : %d and %d",a,b);
    return 0;
}