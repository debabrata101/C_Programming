#include<stdio.h>
int main(){
    int a =100 , b=50,c=90;

    if(a>b){
        if(a>c){
            printf("largest is a");
        }
        else{
            printf("largest is c");
        }
       
    }
    else{
        if(b>c){
            printf("largest is b");
        }
        else{
            printf("largest is c");
        }
    }
   
    return 0;
}