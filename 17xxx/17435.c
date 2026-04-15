#include <stdio.h>

int dp[19][200001];

int main(void)
{
    int N, M;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &dp[0][i]);

    for (int i = 0; i < 18; i++)
        for (int j = 1; j <= N; j++)
            dp[i + 1][j] = dp[i][dp[i][j]];

    scanf("%d", &M);
    while (M--) {
        int p, q;
        scanf("%d %d", &p, &q);

        for (int i = 18; i >= 0; i--)
            if (p & (1 << i))
                q = dp[i][q];

        printf("%d\n", q);
    }
}
