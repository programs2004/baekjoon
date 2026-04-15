#include <stdio.h>

int dir(int c)
{
    if (c == 'N')
        return 0;
    if (c == 'W')
        return 1;
    if (c == 'S')
        return 2;
    return 3;
}

void solve(void)
{
    int sum = 0;
    int p, q = getchar();

    while ((p = q, q = getchar()) != '\n') {
        int a = dir(p);
        int b = dir(q);
        int c = (a - b + 4) % 4;
        sum += (c == 1) - (c == 3);
    }

    puts(sum > 0 ? "CW" : "CCW");
}

int main(void)
{
    int n;
    scanf("%d ", &n);
    while (n--)
        solve();
}
