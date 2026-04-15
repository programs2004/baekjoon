#include <stdio.h>

int arr[501][501];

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
            scanf("%d", &arr[i][j]);

    for (int k = 1; k <= N; k++)
        for (int i = 1; i <= N; i++)
            for (int j = 1; j <= N; j++)
                arr[i][j] = min(arr[i][j], arr[i][k] + arr[k][j]);

    while (M--) {
        int u, v, w;
        scanf("%d %d %d", &u, &v, &w);
        puts(w < arr[u][v] ? "Stay here" : "Enjoy other party");
    }
}
