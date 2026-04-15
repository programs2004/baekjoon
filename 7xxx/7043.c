#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int s, e;
} pii;

pii arr[25000];

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(pii *x, pii *y)
{
    return x->s - y->s;
}

int main(void)
{
    int N, T;
    scanf("%d %d", &N, &T);
    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].s, &arr[i].e);

    qsort(arr, N, sizeof(pii), compare);

    int cnt = 0;
    int cur = 0;
    int end = 0;

    int i = 0;
    while (i < N) {
        while (i < N && (arr[i].s <= cur + 1))
            end = max(end, arr[i++].e);

        if (cur == end)
            break;

        cnt++;
        cur = end;
    }

    if (cur < T)
        printf("-1");
    else
        printf("%d", cnt);
}
