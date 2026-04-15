#include <stdio.h>

int cnt[100001];
int pos[100001];
int sum[100001];

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &pos[i]);
    for (int i = 1; i <= N; i++) {
        scanf("%d", &cnt[i]);
        sum[i] = cnt[i] + sum[i - 1];
    }

    long cur = 0;
    for (int i = 1; i <= N; i++)
        cur += cnt[i] * (long)(pos[i] - pos[1]);

    int idx = 1;
    long min = cur;

    for (int i = 2; i <= N; i++) {
        cur += (pos[i] - pos[i - 1]) * (long)(sum[i - 1] * 2 - sum[N]);
        if (min > cur) {
            idx = i;
            min = cur;
        }
    }

    printf("%d\n", pos[idx]);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
