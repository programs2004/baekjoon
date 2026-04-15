#include <stdio.h>

int num[] = {119, 18, 93, 91, 58, 107, 111, 82, 127, 123};

int count(int a, int b)
{
    int sum = 0;
    while (a > 0 || b > 0) {
        int x = num[a % 10];
        int y = num[b % 10];
        sum += __builtin_popcount(x ^ y);
        a /= 10, b /= 10;
    }
    return sum;
}

int main(void)
{
    int n, k, p, x;
    scanf("%d %d %d %d", &n, &k, &p, &x);

    int cnt = 0;
    for (int i = 1; i <= n; i++) {
        if (i == x)
            continue;
        if (count(x, i) <= p)
            cnt++;
    }

    printf("%d", cnt);
}
