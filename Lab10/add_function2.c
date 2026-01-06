#include<stdio.h>
int a,b;
int add(){
    return a+b;
}
int main(){
    printf("Enter two number : ");
    scanf("%d%d",&a,&b);
   int result =  add(a,b);
   printf("%d + %d = %d",a,b,result);
return 0;
}