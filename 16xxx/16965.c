#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y;
} pii;

int len;
int vis[101];
pii arr[101];

int check(int u, int v)
{
    if (vis[v])
        return 0;

    int x1 = arr[u].x, y1 = arr[u].y;
    int x2 = arr[v].x, y2 = arr[v].y;

    if (x2 < x1 && x1 < y2)
        return 1;
    if (x2 < y1 && y1 < y2)
        return 1;
    return 0;
}

int dfs(int u, int v)
{
    if (u == v)
        return 1;
    vis[u] = 1;

    for (int i = 1; i <= len; i++)
        if (check(u, i) && dfs(i, v))
            return 1;

    return 0;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    while (n--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a & 1) {
            arr[++len] = (pii){b, c};
        } else {
            printf("%d\n", dfs(b, c));
            memset(vis, 0, sizeof(vis));
        }
    }
}
