#include <stdio.h>

int N, M, K;

int dx[] = {-1, -1, -1, 0, 0, 1, 1, 1};
int dy[] = {-1, 0, 1, -1, 1, -1, 0, 1};

int get(int bit, int x, int y)
{
    x = (x + N) % N;
    y = (y + M) % M;

    int idx = x * M + y;
    return bit >> idx & 1;
}

void set(int *bit, int x, int y)
{
    x = (x + N) % N;
    y = (y + M) % M;

    int idx = x * M + y;
    *bit |= 1 << idx;
}

int next(int arr)
{
    int res = 0;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int cnt = 0;
            for (int k = 0; k < 8; k++)
                cnt += get(arr, i + dx[k], j + dy[k]);

            if (cnt == 3)
                set(&res, i, j);
            if (cnt == 2 && get(arr, i, j))
                set(&res, i, j);
        }
    }

    return res;
}

void solve(int t)
{
    scanf("%d", &K);

    int arr = 0;
    while (K--) {
        int x, y;
        scanf("%d %d", &x, &y);
        set(&arr, x, y);
    }

    int cnt = 0;
    for (int i = 0; i < (1 << N * M); i++)
        if (next(i) == arr)
            cnt++;

    if (cnt == 0)
        printf("Case %d: Garden of Eden.\n", t);
    else
        printf("Case %d: %d possible ancestors.\n", t, cnt);
}

int main(void)
{
    int T = 1;
    while (scanf("%d %d", &N, &M), N != 0)
        solve(T++);
}
