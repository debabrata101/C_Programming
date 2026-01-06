#include <stdio.h>
int main()
{
    int phy, chem, math, bio, evs, Tmark;
    printf("Enter the five subject mark:");
    scanf("%d %d %d %d %d", &phy, &chem, &math, &bio, &evs);
    Tmark = (phy + chem + math + bio + evs) / 5;

    if (Tmark >= 90 && Tmark <=100)
    {
        printf("Grade is O");
    }
    else if (Tmark >= 80 && Tmark <= 89)
    {
        printf("Grade is E");
    }
    else if (Tmark >= 70 && Tmark <= 79)
    {
        printf("Grade is A");
    }
    else if (Tmark >= 60 && Tmark <= 69)
    {
        printf("Grade is B");
    }
    else if (Tmark >= 50 && Tmark <= 59)
    {
        printf("Grade is C");
    }
    else
    {
        printf("Grade is F");
    }

 return 0;
}