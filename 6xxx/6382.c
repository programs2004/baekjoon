#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int N, M;
long pos[1024];
long arr[1024][2];

bool visit[1024];
bool graph[1024][1024];

bool dfs(int cur, int end)
{
    visit[cur] = true;
    if (cur == end)
        return true;

    for (int i = 0; i < M; i++)
        if (graph[cur][i] && !visit[i] && dfs(i, end))
            return true;

    return false;
}

int read_int(void)
{
    int num;
    scanf("%d", &num);
    return num;
}

long read(void)
{
    long num = 0;
    for (int i = 0; i < N; i++) {
        num *= 10;
        num += read_int();
        if (num < 0)
            return -1;
    }
    return num;
}

int compare(long *x, long *y)
{
    return (*x > *y) - (*x < *y);
}

int get(long val)
{
    return (long *)bsearch(&val, pos, M, sizeof(long), compare) - pos;
}

void solve(void)
{
    M = 0;
    memset(graph, 0, sizeof(graph));
    memset(visit, 0, sizeof(visit));

    long S = read();
    long E = read();

    while (1) {
        long u = read();
        if (u < 0)
            break;
        long v = read();

        pos[M++] = u;
        pos[M++] = v;
    }

    pos[M++] = S;
    pos[M++] = E;

    memcpy(arr, pos, sizeof(pos));
    qsort(pos, M, sizeof(long), compare);

    for (int i = 0; i < M / 2 - 1; i++) {
        int u = get(arr[i][0]);
        int v = get(arr[i][1]);
        graph[u][v] = graph[v][u] = true;
    }

    static int T = 1;
    printf("Maze #%d %s be travelled\n", T++, dfs(get(S), get(E)) ? "can" : "cannot");
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
