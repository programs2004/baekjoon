#include <stdio.h>

typedef struct {
    int val, idx;
} pii;

int N, M;
pii arr[200002];

pii min(pii x, pii y)
{
    if (x.val == y.val)
        return x.idx < y.idx ? x : y;
    else
        return x.val < y.val ? x : y;
}

void update(int idx, int val)
{
    arr[idx + N] = (pii){val, idx};
    for (idx += N; idx > 1; idx /= 2)
        arr[idx / 2] = min(arr[idx], arr[idx ^ 1]);
}

pii query(int s, int e)
{
    pii res = {1e9, 1e5};
    for (s += N, e += N; s < e; s /= 2, e /= 2) {
        if (s & 1)
            res = min(res, arr[s++]);
        if (e & 1)
            res = min(res, arr[--e]);
    }
    return res;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        arr[i + N].idx = i;
        scanf("%d", &arr[i + N].val);
    }

    for (int i = N - 1; i > 0; i--)
        arr[i] = min(arr[i * 2], arr[i * 2 + 1]);

    scanf("%d", &M);

    while (M--) {
        int a, b, c;
        scanf("%d", &a);
        if (a == 1) {
            scanf("%d %d", &b, &c);
            update(b, c);
        } else {
            printf("%d\n", query(1, N + 1).idx);
        }
    }
}
