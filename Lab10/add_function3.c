#include<stdio.h>
int add(int a, int b){
    int ans = a+b;
    return ans;
}
int main(){
 int a,b;
 printf("Enter two number:");
 scanf("%d%d",&a,&b);
 int result = add(a,b);
 printf("%d + %d = %d",a,b,result);
return 0;
}