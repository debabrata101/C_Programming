#include<stdio.h>
int main(){
 long long int i, sum=1;

 for(i=1;i<=100;i++){
   if(i%2!=0){
    sum*=i;
   }
 }
 printf("Multiply all odd number is : %lld",sum);
return 0;
}