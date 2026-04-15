#include <stdio.h>

int min(int m, int n)
{
    return m < n ? m : n;
}

int count(int m, int n)
{
    int cnt = 0;
    while (m > n) {
        cnt++;
        m = (m + 1) / 2;
    }
    return cnt;
}

int main(void)
{
    int W, H, A;
    scanf("%d %d %d", &W, &H, &A);

    int cnt = 1e6;
    for (int i = 1; i <= A; i++) {
        if (A % i || W < i || H < A / i)
            continue;
        cnt = min(cnt, count(W, i) + count(H, A / i));
    }

    printf("%d", cnt < 1e6 ? cnt : -1);
}
