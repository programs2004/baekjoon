#include <stdio.h>

typedef struct {
    int val, idx;
} pii;

int N, M;
pii arr[200000];

pii min(pii x, pii y)
{
    if (x.val < y.val) {
        return x;
    } else if (x.val > y.val) {
        return y;
    } else if (x.idx < y.idx) {
        return x;
    } else {
        return y;
    }
}

void update(int idx, int val)
{
    for (arr[idx += N].val = val; idx > 1; idx /= 2)
        arr[idx / 2] = min(arr[idx], arr[idx ^ 1]);
}

int query(int s, int e)
{
    pii sum = {1e9, 1e5};
    for (s += N, e += N; s < e; s /= 2, e /= 2) {
        if (s & 1)
            sum = min(sum, arr[s++]);
        if (e & 1)
            sum = min(sum, arr[--e]);
    }
    return sum.idx;
}

int main(void)
{
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        arr[i + N].idx = i + 1;
        scanf("%d", &arr[i + N].val);
    }

    for (int i = N - 1; i > 0; i--)
        arr[i] = min(arr[i * 2], arr[i * 2 + 1]);

    scanf("%d", &M);
    while (M--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a == 1) {
            update(b - 1, c);
        } else {
            printf("%d\n", query(b - 1, c));
        }
    }
}
