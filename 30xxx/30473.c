#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int a[3005];
long sum[3005];
pii S[3005][3005], E[3005][3005];

long max(long x, long y)
{
    return x > y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);
    M = N - M;

    for (int i = 1; i <= N; i++)
        scanf("%d", &a[i]);
    for (int i = 1; i <= N; i++)
        sum[i] = a[i] + sum[i - 1];

    S[0][0] = (pii){a[1], a[2]};
    for (int i = 1; i < N; i++)
        S[0][i] = (pii){a[i + 1] ^ S[0][i - 1].x, a[i + 2]};
    for (int i = 1; i < N; i++) {
        for (int j = 0; i * 2 + j < N; j++) {
            int k = i * 2 + j;
            pii t = S[i - 1][j];
            S[i][j] = (pii){a[k + 1] ^ t.y, a[k + 2] ^ t.x};
        }
    }

    E[0][0] = (pii){a[N - 1], a[N]};
    for (int i = 1; i < N; i++)
        E[0][i] = (pii){a[N - i - 1], a[N - i] ^ E[0][i - 1].y};
    for (int i = 1; i < N; i++) {
        for (int j = 0; i * 2 + j < N; j++) {
            int k = i * 2 + j;
            pii t = E[i - 1][j];
            E[i][j] = (pii){a[N - k - 1] ^ t.y, a[N - k] ^ t.x};
        }
    }

    long ans = 0;
    for (int i = 0; i <= M; i++) {
        int s = i, e = M - i;
        long maxS = 0, maxE = 0;
        for (int j = 0; j <= s / 2; j++) {
            pii t = S[j][s - j * 2];
            maxS = max(maxS, t.x + t.y);
        }
        for (int j = 0; j <= e / 2; j++) {
            pii t = E[j][e - j * 2];
            maxE = max(maxE, t.x + t.y);
        }
        ans = max(ans, maxS + sum[N - e - 2] - sum[s + 2] + maxE);
    }
}
