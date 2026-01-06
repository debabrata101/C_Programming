#include<stdio.h>
int main(){
 int unit;
 float amount=0;
  printf("Enter the units :");
  scanf("%d",&unit);
  switch(unit/50){
    case 0:
    amount = unit*2;
    break;
    case 1:
    amount = 50*2+(unit-50)*3;
    break;
    case 2:
    amount = 50*2+50*3+(unit-100)*5;
    break;
    default:
    amount = 50*2+50*3+50*5+(unit-200)*10;
    break;
  }
  printf("Total electric bill %d units is %.2f INR",unit,amount);
return 0;
}