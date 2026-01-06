#include<stdio.h>
int fib(int n);
int main(){
    int n;
    printf("Enter the number of terms :");
    scanf("%d",&n);
    if(n<0){
        printf("Please enter a non-negative integer\n");
    }
    else{
        printf("Fibonacci series:%d",fib(n));
    }
return 0;
}
int fib(int n){
    if(n==1||n==0){
        return n;
    }
    else{
        return fib(n-1)+fib(n-2);
    }
}