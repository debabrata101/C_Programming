#include<stdio.h>
int fact(int n);
int main(){
    int n;
    printf("Enter a number to find its factorial: ");
    scanf("%d",&n);
    if(n<0){
        printf("Factorial is not defined for negative numbers.\n");
    }
    else{
        int result = fact(n);
        printf("Factorial of %d is %d\n", n, result);
    }
return 0;
}
int fact(int n){
    if(n==0||n==1){
        return n;
    }
    else{
        return n*fact(n-1);
    }
}