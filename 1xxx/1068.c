#include <stdio.h>

int N, M;
int graph[50][50];

int dfs(int u)
{
    if (u == M)
        return 0;

    int sum = 0;
    for (int v = 0; v < N; v++)
        if (graph[u][v])
            sum += dfs(v);

    return sum + !sum;
}

int main(void)
{
    scanf("%d", &N);

    int root = 0;
    for (int i = 0; i < N; i++) {
        int p;
        scanf("%d", &p);

        if (p < 0)
            root = i;
        else
            graph[p][i] = 1;
    }

    scanf("%d", &M);
    printf("%d", dfs(root));
}
