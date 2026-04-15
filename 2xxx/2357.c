#include <stdio.h>

typedef struct {
    int x, y;
} pii;

int N, M;
pii arr[200000];

int min(int x, int y)
{
    return x < y ? x : y;
}

int max(int x, int y)
{
    return x > y ? x : y;
}

pii sum(pii x, pii y)
{
    return (pii){min(x.x, y.x), max(x.y, y.y)};
}

pii query(int s, int e)
{
    pii res = {1e9, 1};
    for (s += N, e += N; s < e; s /= 2, e /= 2) {
        if (s & 1)
            res = sum(res, arr[s++]);
        if (e & 1)
            res = sum(res, arr[--e]);
    }
    return res;
}

int main(void)
{
    scanf("%d %d", &N, &M);

    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i + N].x);
        arr[i + N].y = arr[i + N].x;
    }

    for (int i = N - 1; i > 0; i--) {
        arr[i].x = min(arr[i * 2].x, arr[i * 2 + 1].x);
        arr[i].y = max(arr[i * 2].y, arr[i * 2 + 1].y);
    }

    while (M--) {
        int a, b;
        scanf("%d %d", &a, &b);
        pii res = query(a - 1, b);
        printf("%d %d\n", res.x, res.y);
    }
}
