#include <stdio.h>
int main()
{

    int time1, time2, minit1, minit2, second1, second2, totaltime, totalminit, totalsecond;

    printf("Enter first time :");
    scanf("%d %d %d", &time1, &minit1, &second1);

    printf("Enter second time :");
    scanf("%d %d %d", &time2, &minit2, &second2);

    totaltime = time1 + time2;
    totalminit = minit1 + minit2;
    totalsecond = second1 + second2;

    printf("Time is %d : %d : %d\n", totaltime, totalminit, totalsecond);

    return 0;
}