#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

bool used[3];
pii arr[3][2];

long min(long x, long y)
{
    return x < y ? x : y;
}

bool equals(pii a, pii b)
{
    return (a.x == b.x && a.y == b.y);
}

int distance(pii a, pii b)
{
    return abs(a.x - b.x) + abs(a.y - b.y);
}

long dfs(pii cur, pii end)
{
    if (equals(cur, end))
        return 0;

    long res = distance(cur, end);
    for (int i = 0; i < 3; i++) {
        if (!used[i]) {
            used[i] = true;
            res = min(res, dfs(arr[i][0], end) + distance(cur, arr[i][1]) + 10);
            res = min(res, dfs(arr[i][1], end) + distance(cur, arr[i][0]) + 10);
            used[i] = false;
        }
    }

    return res;
}

int main(void)
{
    pii s, e;
    scanf("%d %d %d %d", &s.x, &s.y, &e.x, &e.y);

    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d %d", &arr[i][j].x, &arr[i][j].y);

    printf("%ld", dfs(s, e));
}
