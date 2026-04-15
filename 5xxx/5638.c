#include <stdio.h>

int N, M;
int arr[20][2];

long min(long x, long y)
{
    return x < y ? x : y;
}

void solve(int t)
{
    int V, T;
    scanf("%d %d", &V, &T);

    long val = 1e12;
    for (int i = 0; i < (1 << N); i++) {
        long flow = 0;
        long cost = 0;

        for (int j = 0; j < N; j++) {
            if (i >> j & 1) {
                flow += arr[j][0];
                cost += arr[j][1];
            }
        }

        if (flow * T >= V)
            val = min(val, cost);
    }

    if (val < 1e12)
        printf("Case %d: %ld\n", t, val);
    else
        printf("Case %d: IMPOSSIBLE\n", t);
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    scanf("%d", &M);
    for (int i = 1; i <= M; i++)
        solve(i);
}
