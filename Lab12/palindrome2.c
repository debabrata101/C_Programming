#include<stdio.h>
#include<string.h>
int main(){
 char str1[100],str2[100];
 printf("Write the sentence:");
 gets(str1);
 int len = strlen(str1);
 int j=0;
 for(int i=len-1;i>=0;i--){
    str2[j]=str1[i];
    j++;
 }

 str2[j]='\0';

 if(strcmp(str1,str2)==0){
    printf("%s is palindrome",str1);
 }
 else{
    printf("%s is not palindrome",str1);
 }

return 0;
}