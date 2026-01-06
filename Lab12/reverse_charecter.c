#include<stdio.h>
int main(){
    char str1[100],str2[100];
    printf("Enter the name :");
    gets(str1);
    int len =0;
     while(str1[len] != '\0'){
        len++;
     }
     int j=0;
     for(int i=len-1;i>=0;i--){
        str2[j]=str1[i];
        j++;
     }
     str2[j]='\0';

     printf("The reverse word is %s",str2);
    

return 0;
}