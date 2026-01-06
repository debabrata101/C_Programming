#include<stdio.h>
int main(){
    int week;
    printf("Enter the week number(1-7):");
    scanf("%d",&week);

    switch (week)
    {
    case 1:
        printf("Sunday");
        break;
    
    case 2:
        printf("Monday");
        break; 
    
    case 3:
        printf("Tuesday");
        break;
    
    case 4:
        printf("Wednesday");
        break;
    
    case 5:
        printf("Thursday");
        break;
    
    case 6:
        printf("Fry day");
        break;
    
    case 7:
        printf("Saturday");
        break;
    
    default:
    printf("Input Invalid ! number . Please Input Currect number");
        break;
    }
}