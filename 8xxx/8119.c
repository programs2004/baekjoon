#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

pii arr[5000];
bool check[5001];

int max(int x, int y)
{
    return x > y ? x : y;
}

int min(int x, int y)
{
    return x < y ? x : y;
}

int compare(pii *a, pii *b)
{
    return (a->y - a->x) - (b->y - b->x);
}

int main(void)
{
    int N, M;
    scanf("%d %d", &N, &M);

    for (int i = 0; i < M; i++) {
        int x, y;
        scanf("%d %d", &x, &y);
        arr[i] = (pii){min(x, y), max(x, y)};
    }

    qsort(arr, M, sizeof(pii), compare);

    int res = 0;
    for (int i = 0; i < M; i++) {
        int s = arr[i].x;
        int e = arr[i].y;

        int cnt = 0;
        for (int j = s; j <= e; j++)
            if (!check[j])
                cnt++;

        res = max(res, cnt);
        for (int j = s + 1; j < e; j++)
            check[j] = true;
    }

    int cnt = 0;
    for (int i = 1; i <= N; i++)
        if (!check[i])
            cnt++;

    printf("%d", max(res, cnt));
}
