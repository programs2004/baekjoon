#include <stdio.h>

int N, M;
int arr[200000];

int min(int x, int y)
{
    return x < y ? x : y;
}

void update(int idx, int val)
{
    for (arr[idx += N] = val; idx > 1; idx /= 2)
        arr[idx / 2] = min(arr[idx], arr[idx ^ 1]);
}

int query(int s, int e)
{
    int res = 1e9;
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
    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i + N]);

    for (int i = N - 1; i > 0; i--)
        arr[i] = min(arr[i * 2], arr[i * 2 + 1]);

    scanf("%d", &M);
    while (M--) {
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a == 1)
            update(b - 1, c);
        else
            printf("%d\n", query(b - 1, c));
    }
}
