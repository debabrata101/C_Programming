#include<stdio.h>
void sum(int a, int b){
    int ans = a+b;
    printf("%d + %d = %d",a,b,ans);
}
int main(){
    int a, b;
    printf("Enter the number :");
    scanf("%d%d",&a,&b);
    sum(a,b);

return 0;
}