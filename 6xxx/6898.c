#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

pii arr[1001];

void swap(int x, int y)
{
    pii tmp = arr[x];
    arr[x] = arr[y];
    arr[y] = tmp;
}

bool check(int a, int b)
{
    return arr[a].y > arr[b].y;
}

int compare(pii *a, pii *b)
{
    return a->x - b->x ?: a->y - b->y;
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int x, y;
        scanf("%d-%d", &x, &y);

        if (x > y)
            arr[i] = (pii){x, y};
        else
            arr[i] = (pii){y, x};
    }

    arr[N] = (pii){-1, -1};
    qsort(arr, N, sizeof(pii), compare);

    for (int i = 0, j; i < N; i++) {
        for (j = i + 1; j < N; j++)
            if (!check(i, j))
                break;

        if (j != N)
            for (int k = j - 1; k > i; k--)
                swap(k, k + 1);
    }

    int cnt = 0;
    for (int i = 0; i < N; i++)
        cnt += check(i, i + 1);

    printf("%d\n", cnt);

    for (int i = 0; i < N; i++) {
        printf("%d-%d", arr[i].x, arr[i].y);

        if (check(i, i + 1))
            printf("\n");
        else
            printf(" ");
    }
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
