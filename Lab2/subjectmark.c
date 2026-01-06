#include <stdio.h>
int main()
{

    int eng, math, phy, chm, bio, total;
    float avarage,percentage;
    printf("Enter the mark : ");
    scanf("%d%d%d%d%d", &eng, &math, &phy, &chm, &bio);

    total = eng + math + phy + chm + bio;
    avarage = total/5;
    percentage=(total*100)/500;

    printf("Five subject avarage mark is : %.2f",avarage);
    printf("Persentage mark is : %.2f",percentage);



    return 0;
}