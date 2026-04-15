#include <stdbool.h>
#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int N, M, K;
pii arr[10];
pii cur[10];

void rotate(void)
{
    for (int i = 1; i < M; i++) {
        int tmp = cur[i].x;
        cur[i].x = -cur[i].y;
        cur[i].y = tmp;
    }
}

void reverse(void)
{
    pii tmp[10];

    for (int i = 0; i < M; i++) {
        tmp[M - i - 1].x = cur[i].x;
        tmp[M - i - 1].y = cur[i].y;
    }

    for (int i = 0; i < M; i++) {
        cur[i].x = tmp[i].x - tmp[0].x;
        cur[i].y = tmp[i].y - tmp[0].y;
    }
}

bool equals(void)
{
    for (int i = 0; i < M; i++)
        if (arr[i].x != cur[i].x || arr[i].y != cur[i].y)
            return false;

    return true;
}

bool check(void)
{
    if (M != K)
        return false;

    for (int i = M - 1; i >= 0; i--) {
        arr[i].x -= arr[0].x;
        arr[i].y -= arr[0].y;
        cur[i].x -= cur[0].x;
        cur[i].y -= cur[0].y;
    }

    for (int i = 0; i < 8; i++) {
        rotate();
        if (i == 4)
            reverse();
        if (equals())
            return true;
    }

    return false;
}

void solve(void)
{
    for (int i = 0; i < M; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    for (int i = 1; i <= N; i++) {
        scanf("%d", &K);
        for (int j = 0; j < K; j++)
            scanf("%d %d", &cur[j].x, &cur[j].y);

        if (check())
            printf("%d\n", i);
    }

    puts("+++++");
}

int main(void)
{
    while (scanf("%d %d", &N, &M), N != 0)
        solve();
}
