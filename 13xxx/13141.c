#include <stdio.h>

typedef struct {
    int u, v, w;
} pii;

pii arr[20000];
int dp[201][201];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            if (i != j)
                dp[i][j] = 1e6;

    for (int i = 0; i < M; i++) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);

        arr[i] = (pii){u, v, w};
        dp[u][v] = min(dp[u][v], w);
        dp[v][u] = min(dp[v][u], w);
    }

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                dp[i][j] = min(dp[i][j], dp[i][k] + dp[k][j]);

    int mn = 1e6;
    for (int i = 1; i <= N; i++) {
        int mx = 0;
        for (int j = 0; j < M; j++) {
            int u = arr[j].u;
            int v = arr[j].v;
            int w = arr[j].w;
            mx = max(mx, dp[i][u] + dp[i][v] + w);
        }
        mn = min(mn, mx);
    }

    printf("%d.%d", mn / 2, mn % 2 ? 5 : 0);
}
