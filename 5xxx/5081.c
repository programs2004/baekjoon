#include <stdio.h>

int N;
int arr[500][2];
int parent[500];

int find(int x)
{
    return parent[x] > 0 ? parent[x] = find(parent[x]) : x;
}

void merge(int x, int y)
{
    x = find(x);
    y = find(y);
    if (x == y)
        return;

    if (parent[x] < parent[y]) {
        parent[x] += parent[y];
        parent[y] = x;
    } else {
        parent[y] += parent[x];
        parent[x] = y;
    }
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int distance(int x, int y)
{
    int dx = arr[x][0] - arr[y][0];
    int dy = arr[x][1] - arr[y][1];
    return dx * dx + dy * dy;
}

void solve(void)
{
    for (int i = 0; i < N; i++)
        parent[i] = -1;
    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i][0], &arr[i][1]);

    for (int i = 0; i < N; i++) {
        int val = 1e8;
        for (int j = 0; j < N; j++)
            if (i != j)
                val = min(val, distance(i, j));

        for (int j = 0; j < N; j++)
            if (val == distance(i, j))
                merge(i, j);
    }

    int cnt = 0;
    for (int i = 0; i < N; i++)
        if (find(i) == i)
            cnt++;

    static int T = 1;
    printf("Sky %d contains %d constellations.\n", T++, cnt);
}

int main(void)
{
    while (scanf("%d", &N), N != 0)
        solve();
}
