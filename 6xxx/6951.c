#include <stdio.h>
#include <string.h>

int arr[101][101];

int min(int x, int y)
{
    return x < y ? x : y;
}

int main(void)
{
    memset(arr, 0x3f, sizeof(arr));

    int N, W, P;
    scanf("%d %d %d", &N, &W, &P);

    int u, v, w;
    while (W--) {
        scanf("%d %d %d", &u, &v, &w);
        arr[u][v] = arr[v][u] = w;
    }

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                arr[i][j] = min(arr[i][j], arr[i][k] + arr[k][j]);

    while (P--) {
        scanf("%d %d", &u, &v);
        printf("%d\n", arr[u][v]);
    }
}
