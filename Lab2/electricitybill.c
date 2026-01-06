#include<stdio.h>
int main(){
    int unit;
    float amt, totalamt;
    printf("Enter the unit:");
    scanf("%d",&unit);
    if(unit<=50)
    {
        amt = unit*0.50;
    }
    else if(unit<=150){
        amt = 25 + ((unit-50)*0.75);
    }
    else if (unit<=250){
        amt=100+((unit-50)*1.20);
    }
    else{
        amt=220+((unit-50)*1.50);
    }

    totalamt = amt;

    printf("The amount is : %.2f",totalamt);

    return 0;
}