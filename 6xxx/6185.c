#include <stdio.h>

int arr[10000];
int cost[101][101];

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < M; i++)
        scanf("%d", &arr[i]);

    for (int i = 1; i <= N; i++)
        for (int j = 1; j <= N; j++)
            scanf("%d", &cost[i][j]);

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                cost[i][j] = min(cost[i][j], cost[i][k] + cost[k][j]);

    int sum = 0;
    for (int i = 1; i < M; i++) {
        int u = arr[i - 1];
        int v = arr[i];
        sum += cost[u][v];
    }

    printf("%d", sum);
}
