#include<stdio.h>
int main (){
    int Meter,km;
    printf("Enter the distance in meter: ");
    scanf("%d",&Meter);
    km=Meter/1000;
    printf("KM is %d\n Meter is %d",km,Meter);

    return 0;
}