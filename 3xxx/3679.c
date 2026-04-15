#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y, i;
} pii;

pii arr[2000];

int ccw(pii a, pii b, pii c)
{
    int x = (a.x - b.x) * (a.y - c.y);
    int y = (a.x - c.x) * (a.y - b.y);
    return (x > y) - (x < y);
}

int compare1(pii *a, pii *b)
{
    return a->x - b->x ?: a->y - b->y;
};

int compare2(pii *a, pii *b)
{
    return ccw(arr[0], *a, *b) ?: compare1(a, b);
}

void solve(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        arr[i].i = i;
        scanf("%d %d", &arr[i].x, &arr[i].y);
    }

    qsort(arr, N, sizeof(pii), compare1);
    qsort(&arr[1], N - 1, sizeof(pii), compare2);

    int idx = N - 1;
    while (!ccw(arr[0], arr[idx], arr[idx - 1]))
        idx--;

    for (int i = 0; i < idx; i++)
        printf("%d ", arr[i].i);
    for (int i = N - 1; i >= idx; i--)
        printf("%d ", arr[i].i);
    printf("\n");
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
