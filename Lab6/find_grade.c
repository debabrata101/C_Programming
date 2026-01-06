#include <stdio.h>
int main()
{
    int math, bio, phy, chem, evs, Tmark;

    printf("enter the  all subject mark :");
    scanf("%d%d%d%d%d", &math, &bio, &phy, &chem, &evs);
    Tmark = (math + bio + chem + phy + evs) / 5;

    switch (Tmark / 10)
    {
    case 10:
    case 9:
        printf("Your grade is O");
        break;
    case 8:
        printf("Your grade is E");
        break;
    case 7:
        printf("Your grade is A");
        break;
    case 6:
        printf("Your grade is B");
        break;
    case 5:
        printf("Your grade is C");
        break;
    default:
        printf("You are fail..!");
        break;
    }
    return 0;
}