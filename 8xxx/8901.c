#include <stdio.h>

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

void solve(void)
{
    int A, B, C;
    scanf("%d %d %d", &A, &B, &C);

    int AB, BC, CA;
    scanf("%d %d %d", &AB, &BC, &CA);

    int res = 0;
    for (int i = 0; i <= min(A, B); i++) {
        int m, n;
        if (BC > CA) {
            m = min(B - i, C);
            n = min(A - i, C - m);
        } else {
            n = min(A - i, C);
            m = min(B - i, C - n);
        }
        res = max(res, AB * i + BC * m + CA * n);
    }

    printf("%d\n", res);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
