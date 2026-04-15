#include <stdbool.h>
#include <stdio.h>

int N, K;
int arr[17];
int idx[17];

bool check(int val)
{
    if (__builtin_popcount(val) != K)
        return false;

    for (int i = 0; i < N; i++) {
        if (!(val >> i & 1))
            continue;
        if (!(val >> idx[i] & 1))
            return false;
    }

    return true;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

int main(void)
{
    scanf("%d %d", &N, &K);
    for (int i = 0; i < N; i++)
        idx[i] = i;

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        idx[v] = u;
    }

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    int cnt = 0;
    for (int i = 0; i < (1 << N); i++) {
        if (!check(i))
            continue;

        int sum = 0;
        for (int j = 0; j < N; j++)
            if (i >> j & 1)
                sum += arr[j];

        cnt = max(cnt, sum);
    }

    printf("%d", cnt);
}
