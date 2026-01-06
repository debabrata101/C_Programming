#include<stdio.h>
int main(){
    int num ;
    printf("Enter a number :");
    scanf("%d",&num);
    if(0<num){
        printf("Positive");
    }
    else{
        printf("Negative");
    }

    return 0;
}