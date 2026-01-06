#include<stdio.h>
int sum(int arr[], int n);
int main(){
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int result = sum(arr,n);
    printf("Sum of ten array element is %d",result);

return 0;
}
int sum(int arr[],int n){
   if(n==0)
   return 0;

    return arr[n-1]+sum(arr,n-1);
}