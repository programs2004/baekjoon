#include <math.h>
#include <stdio.h>

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(void)
{
    int x, y;
    scanf("%d %d", &x, &y);

    int d = y - x;
    int q = sqrt(d);

    if (q * q == d)
        printf("%d\n", max(q * 2 - 1, 0));
    else if (d <= q * q + q)
        printf("%d\n", q * 2);
    else
        printf("%d\n", q * 2 + 1);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
