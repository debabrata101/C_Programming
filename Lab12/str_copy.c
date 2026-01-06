#include<stdio.h>
int main(){
 char str[100];
 char copy[100];
 gets(str);
 int i=0;
 while(str[i] != '\0' )
 {
    copy[i]=str[i];
    i++;
 }
 copy[i]='\0';
 printf("%s",copy);
return 0;
}