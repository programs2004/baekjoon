#include <stdio.h>

int arr[13][10];
int graph[13][13][10];

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    while (k--) {
        int u, v, d, w;
        scanf("%d %d %d %d", &u, &v, &d, &w);
        graph[u][v][d] = w;
    }

    for (int i = 0; i < m * n; i++) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);
        arr[a][b] = c;
    }

    for (int i = 1; i <= m; i++) {
        for (int j = 1; j <= n; j++) {
            arr[j][i] += arr[j][i - 1];
        }

        for (int u = 1; u <= n; u++) {
            for (int v = 1; v <= n; v++) {
                if (arr[u][i] < graph[u][v][i]) {
                    puts("suboptimal");
                    return 0;
                }

                arr[u][i] -= graph[u][v][i];
                arr[v][i + 1] += graph[u][v][i];
            }
        }
    }

    puts("optimal");
}
