#include<stdio.h>
int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    int arr[n];
    int sum =0;
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);

        sum+=arr[i];
    }
    printf("sum of the all element is : %d",sum);
return 0;
}