#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

int arr[1001];
int cnt[1001];
bool check[1001];
int graph[1001][1001];

void dfs(int u)
{
    int p = u;
    for (int i = 0; i < cnt[u]; i++) {
        int v = graph[u][i];
        dfs(graph[u][i]);
        printf("%d %d\n", p, v);
        p = v;
    }
}

int compare(int *x, int *y)
{
    return arr[*y] - arr[*x];
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
        scanf("%d", &arr[i]);

    for (int i = 0; i < N - 1; i++) {
        int u, v;
        scanf("%d %d", &u, &v);

        check[v] = true;
        graph[u][cnt[u]++] = v;
    }

    for (int i = 1; i <= N; i++)
        qsort(graph[i], cnt[i], sizeof(int), compare);

    for (int i = 1; i <= N; i++)
        if (!check[i])
            dfs(i);
}
