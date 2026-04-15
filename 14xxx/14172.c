#include <stdio.h>
#include <string.h>

typedef struct {
    int x, y, r;
} pii;

int n;
pii arr[200];
int use[200];

int check(int u, int v)
{
    int r = arr[u].r;
    int x = arr[u].x - arr[v].x;
    int y = arr[u].y - arr[v].y;
    return x * x + y * y <= r * r;
}

int dfs(int u)
{
    use[u] = 1;

    int sum = 1;
    for (int v = 0; v < n; v++) {
        if (use[v] || !check(u, v))
            continue;
        sum += dfs(v);
    }

    return sum;
}

int main(void)
{
    scanf("%d", &n);

    for (int i = 0; i < n; i++)
        scanf("%d %d %d", &arr[i].x, &arr[i].y, &arr[i].r);

    int max = 0;
    for (int i = 0; i < n; i++) {
        int num = dfs(i);
        if (max < num)
            max = num;
        memset(use, 0, sizeof(use));
    }

    printf("%d", max);
}
