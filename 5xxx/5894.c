#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int N;
pii arr[11];
bool visit[11];

int compare(pii a, pii b)
{
    if (a.x == b.x) {
        if (a.y < b.y)
            return 1;
        if (a.y > b.y)
            return 2;
    }

    if (a.y == b.y) {
        if (a.x < b.x)
            return 3;
        if (a.x > b.x)
            return 4;
    }

    return 0;
}

int dfs(int idx, int dir, pii prev)
{
    if (idx > N) {
        int d = compare(prev, arr[0]);
        return d && d != dir;
    }

    int sum = 0;
    for (int i = 1; i <= N; i++) {
        if (visit[i])
            continue;

        int d = compare(prev, arr[i]);
        if (d && d != dir) {
            visit[i] = true;
            sum += dfs(idx + 1, d, arr[i]);
            visit[i] = false;
        }
    }

    return sum;
}

int main(void)
{
    scanf("%d", &N);
    for (int i = 1; i <= N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    printf("%d", dfs(1, 0, arr[0]));
}
