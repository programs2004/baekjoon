#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int N;
pii arr[100];

bool check(int a, int b, int c)
{
    int x1 = arr[a].x;
    int y1 = arr[a].y;
    int x2 = arr[b].x;
    int y2 = arr[b].y;
    int x3 = arr[c].x;
    int y3 = arr[c].y;
    return (x1 - x2) * (y1 - y3) == (x1 - x3) * (y1 - y2);
}

int count(int a, int b)
{
    int cnt = 0;
    for (int k = 0; k < N; k++)
        if (check(a, b, k))
            cnt++;
    return cnt;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

void solve(int num)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    int cnt = 0;
    for (int i = 0; i < N; i++)
        for (int j = i + 1; j < N; j++)
            cnt = max(cnt, count(i, j));

    printf("Case #%d: %d\n", num, cnt);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    for (int i = 1; i <= T; i++)
        solve(i);
}
