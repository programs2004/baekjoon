#include <stdbool.h>
#include <stdio.h>
#include <string.h>

typedef struct {
    int x1, y1, x2, y2;
} pii;

pii arr[200];
int parent[200];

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

bool contains(pii a, pii b)
{
    return a.x1 <= b.x2 && b.x1 <= a.x2 && a.y1 <= b.y2 && b.y1 <= a.y2;
}

void solve(void)
{
    memset(parent, -1, sizeof(parent));

    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d %d %d", &arr[i].x1, &arr[i].y1, &arr[i].x2, &arr[i].y2);

    for (int i = 0; i < N; i++)
        for (int j = i + 1; j < N; j++)
            if (contains(arr[i], arr[j]))
                merge(i, j);

    int cnt = 0;
    for (int i = 0; i < N; i++)
        if (find(i) == i)
            cnt++;

    printf("%d\n", cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
