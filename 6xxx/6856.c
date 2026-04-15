#include <stdio.h>

int main(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    int lo = 10 - n;
    if (lo < 1)
        lo = 1;

    int hi = m < 9 ? m : 9;

    int ans = hi - lo + 1;
    if (ans < 0)
        ans = 0;

    if (ans == 1)
        printf("There is 1 way to get the sum 10.");
    else
        printf("There are %d ways to get the sum 10.", ans);
}
