#include<stdio.h>
int main(){
   char str[100];
   printf("write a sentence :");
   gets(str);
   int i=0;
   do{
    i++;
   }while(str[i]!='\0');
   printf("The length is : %d",i);
return 0;
}