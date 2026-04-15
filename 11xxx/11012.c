#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int x, y1, y2, sign;
} pii;

pii arr[100000];
int seg[100002];
int pos[10000][2];

void update(int i)
{
    for (i++; i <= 100001; i += i & -i)
        seg[i]++;
}

int sum(int i)
{
    int sum = 0;
    for (i++; i > 0; i -= i & -i)
        sum += seg[i];
    return sum;
}

int query(int s, int e)
{
    return sum(e) - sum(s - 1);
}

int compare1(int a[], int b[])
{
    return a[0] - b[0];
}

int compare2(pii *a, pii *b)
{
    return a->x - b->x;
}

void solve(void)
{
    int N, M;
    scanf("%d %d", &N, &M);
    memset(seg, 0, sizeof(seg));

    for (int i = 0; i < N; i++)
        scanf("%d %d", &pos[i][0], &pos[i][1]);

    for (int i = 0, j = 0; i < M; i++) {
        int x1, y1, x2, y2;
        scanf("%d %d %d %d", &x1, &x2, &y1, &y2);

        arr[j++] = (pii){x1, y1, y2, -1};
        arr[j++] = (pii){x2 + 1, y1, y2, 1};
    }

    qsort(pos, N, sizeof(int[2]), compare1);
    qsort(arr, M * 2, sizeof(pii), compare2);

    int sum = 0;
    for (int i = 0, j = 0; i < M * 2; i++) {
        while (j < N && pos[j][0] < arr[i].x)
            update(pos[j++][1]);
        sum += arr[i].sign * query(arr[i].y1, arr[i].y2);
    }

    printf("%d\n", sum);
}

int main(void)
{
    int T;
    scanf("%d", &T);
    while (T--)
        solve();
}
