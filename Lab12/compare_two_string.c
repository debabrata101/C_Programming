#include<stdio.h>
int main(){
    char str1[100],str2[100];
    printf("Write the first string:");
    gets(str1);
    printf("write the second string:");
    gets(str2);
    int len1=0,len2=0;
    while(str1[len1] !='\0'){
        len1++;
    }
    while(str2[len2] != '\0'){
        len2++;
    }
    if(len1!=len2){
        printf("Both are not same ");
    }
    int flag=1;
    for(int i=0;i<len1;i++){
        if(str1[i]!=str2[i])
        {
            flag=0;
            break;
        }
    }
    if(flag){
        printf("Both string are same ");
    }
return 0;
}