#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y, r, s;
} pii;

pii arr[15];

bool check(int a, int b)
{
    long x = arr[a].x - arr[b].x;
    long y = arr[a].y - arr[b].y;
    long r = arr[a].r;
    return x * x + y * y <= r * r;
}

bool valid(int n, int bit)
{
    for (int i = 0; i < n; i++) {
        if (!(bit >> i & 1))
            continue;
        for (int j = 0; j < n; j++) {
            if (i == j || (bit >> j & 1))
                continue;
            if (check(i, j))
                return false;
        }
    }
    return true;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(int num)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d %d %d", &arr[i].x, &arr[i].y, &arr[i].r, &arr[i].s);

    int mx = 0;
    for (int i = 0; i < (1 << N); i++) {
        if (!valid(N, i))
            continue;

        int sum = 0;
        for (int j = 0; j < N; j++)
            if (i >> j & 1)
                sum += arr[j].s;

        mx = max(mx, sum);
    }

    printf("Case #%d: %d\n", num, mx);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
