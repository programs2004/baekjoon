#include <stdio.h>
#include <string.h>

int N, M;
int arr[1001][1001];

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    scanf("%d %d", &N, &M);

    memset(arr, 0x3f, sizeof(arr));

    int u, v, w;
    for (int i = 0; i < N - 1; i++) {
        scanf("%d %d %d", &u, &v, &w);
        arr[u][v] = arr[v][u] = w;
    }

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                arr[i][j] = min(arr[i][j], arr[i][k] + arr[k][j]);

    while (M--) {
        scanf("%d %d", &u, &v);
        printf("%d\n", arr[u][v]);
    }
}
