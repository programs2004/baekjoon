#include <stdio.h>

int arr[101][101];

int min(int a, int b)
{
    return a < b ? a : b;
}

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++)
            if (i != j)
                arr[i][j] = 1e6;

    while (m--) {
        int u, v;
        scanf("%d %d", &u, &v);
        arr[u][v] = arr[v][u] = 1;
    }

    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                arr[i][j] = min(arr[i][j], arr[i][k] + arr[k][j]);

    int a, b;
    int ans = 1e6;

    for (int i = 1; i <= n; i++) {
        for (int j = i + 1; j <= n; j++) {
            int sum = 0;
            for (int k = 1; k <= n; k++)
                sum += min(arr[i][k], arr[j][k]);

            if (ans > sum) {
                ans = sum;
                a = i, b = j;
            }
        }
    }

    printf("%d %d %d", a, b, ans * 2);
}
