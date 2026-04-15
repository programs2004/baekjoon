#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int res;
int N, D;
bool check[31];
bool visit[31];
bool graph[31][31];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int dfs(int u)
{
    visit[u] = true;

    int sum = 1;
    for (int v = 1; v <= N; v++)
        if (graph[u][v] && !check[v] && !visit[v])
            sum += dfs(v);

    return sum;
}

void solve(int idx, int cnt)
{
    if (cnt > D) {
        memset(visit, 0, sizeof(visit));

        int cur = 0;
        for (int i = 1; i <= N; i++) {
            if (!check[i] && !visit[i]) {
                cur = max(cur, dfs(i));
                if (cur > res)
                    break;
            }
        }

        res = min(res, cur);
    } else {
        for (int i = idx; i <= N; i++) {
            check[i] = true;
            solve(i + 1, cnt + 1);
            check[i] = false;
        }
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);

    for (int i = 1; i <= T; i++) {
        scanf("%d %d", &N, &D);
        memset(graph, 0, sizeof(graph));

        for (int j = 1; j <= N; j++) {
            while (true) {
                int k;
                scanf("%d", &k);
                graph[j][k] = graph[k][j] = true;

                char c = getchar();
                if (c < 0 || c == '\n')
                    break;
            }
        }

        res = N;
        solve(1, 1);

        printf("Data Set %d:\n", i);
        printf("%d\n\n", res);
    }
}
