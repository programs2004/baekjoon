#include <stdbool.h>
#include <stdio.h>
#include <string.h>

int K, R, M, N;

int cnt[20];
int arr[100][3];
bool visit[100];
int graph[20][100];

int max(int x, int y)
{
    return x > y ? x : y;
}

int get(int u)
{
    int sum = 0;
    for (int i = 0; i < cnt[u]; i++) {
        int v = graph[u][i];
        if (!visit[v]) {
            visit[v] = true;
            sum += arr[v][2];
        }
    }

    return sum;
}

int dfs(int d, int i)
{
    static int comb[10];

    int sum = 0;
    if (d == K) {
        memset(visit, 0, sizeof(visit));
        for (i = 0; i < K; i++)
            sum += get(comb[i]);
    } else {
        while (i < M) {
            comb[d] = i++;
            sum = max(sum, dfs(d + 1, i));
        }
    }

    return sum;
}

int distance(int a[], int b[])
{
    int dx = a[0] - b[0];
    int dy = a[1] - b[1];
    return dx * dx + dy * dy;
}

int main(void)
{
    int pos[20][2];

    scanf("%d %d %d", &K, &R, &M);

    for (int i = 0; i < M; i++)
        scanf("%d %d", &pos[i][0], &pos[i][1]);

    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d %d", &arr[i][0], &arr[i][1], &arr[i][2]);

    for (int i = 0; i < M; i++)
        for (int j = 0; j < N; j++)
            if (distance(pos[i], arr[j]) <= R * R)
                graph[i][cnt[i]++] = j;

    printf("%d", dfs(0, 0));
}
