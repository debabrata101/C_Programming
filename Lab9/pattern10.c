#include<stdio.h>
int main(){
    int n=6;
    for(int row=1;row<=n;row++){
        for(int col =1;col<=n-row;col++)
        {
            printf(" ");
        }
        for(int col=1;col<=1*row-1;col++){
            printf("* ");
        }
        printf("\n");
    }
return 0;
}