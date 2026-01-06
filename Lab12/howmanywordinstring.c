#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    printf("Enter the string :");
    scanf("%[^\n]s",&str);
    int i=0;
    int word=0;
    while(str[i]!='\0'){
        if((i == 0 && str[i] != ' ' && str[i] != '\t') ||
        (str[i] != ' ' && str[i] != '\t' && (str[i - 1] == ' ' || str[i - 1] == '\t'))){
            word++;
        }
        i++;
    }
   printf("Word number is : %d",word);
return 0;
}