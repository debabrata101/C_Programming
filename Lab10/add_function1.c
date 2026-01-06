#include<stdio.h>
int a,b;
void add(){
    int sum = a+b;
    printf("%d + %d = %d",a,b,sum);
}
int main(){
    printf("Enter two number:");
    scanf("%d%d",&a,&b);
    add();
return 0;
}