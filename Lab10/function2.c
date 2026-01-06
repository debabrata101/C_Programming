#include <stdio.h>
int fact(int n)
{
    int ans=1;
    for (int i = 1; i <= n; i++)
    {
        ans *= i;
    }

    return ans;
}
int main()
{
    int n = 5;
    int result = fact(n);
    printf("%d", result);

    return 0;
}