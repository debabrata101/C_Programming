#include<stdio.h>
int main(){
int n;
printf("Enter the Number :");
scanf("%d",&n);
int arr[n];
int even =0,odd=0;
for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);

    if(i%2==0){
        even++;
    }
    else{
        odd++;
    }
}
printf("The number of even is : %d & the number of odd is : %d",even,odd);
return 0;
}