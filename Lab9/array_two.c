#include<stdio.h>
int main(){
    int arr[10];
    int sum=0;
    printf("Enter the number:");
    for(int i=0;i<10;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<10;i++){
        printf("%d\n ",arr[i]);
        sum+=arr[i];
    }
    printf("The sum of all array is : %d",sum);

return 0;
}