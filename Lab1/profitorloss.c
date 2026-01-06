#include <stdio.h>
int main()
{
    float sp, cp, p, l;
    printf("Enter selling price : ");
    scanf("%f", &sp);

    printf("Enter cost price : ");
    scanf("%f", &cp);

    p = sp - cp;
    l = cp - sp;
    printf("Profit is : %.2f\n", p);
    printf("Loss is : %.2f\n", l);

    
    return 0;
}
// if (sp > cp)
// {
//     printf("Profit is : %.2f\n", pl);
// }
// else if (sp < cp)
// {
//     printf("Loss is : %.2f\n", -pl);
// }
// else{
//     printf("NO Loss & NO Profit..\n");
// }