#include<stdio.h>
void findMax(int a, int b){
    if(a>b){
        printf("a is big");
    }
    else{
        printf("b is big");
    }
    }
int main(){
int a,b;
printf("Enter the number ");
scanf("%d%d",&a,&b);

findMax(a,b);
return 0;
}