#include <stdio.h>

int arr[101][101];

int main(void)
{
    int n, m;
    scanf("%d %d", &n, &m);

    while (m--) {
        int u, v;
        scanf("%d %d", &u, &v);
        arr[u][v] = 1;
    }

    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                arr[i][j] |= arr[i][k] && arr[k][j];

    for (int i = 1; i <= n; i++) {
        int cnt = n - 1;
        for (int j = 1; j <= n; j++) {
            cnt -= arr[i][j] || arr[j][i];
        }
        printf("%d\n", cnt);
    }
}
