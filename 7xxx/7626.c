#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y1, y2, val;
} pii;

int N;
pii arr[400000];
int pos[400000];

int tree[1 << 20];
int lazy[1 << 20];

void update_range(int node, int start, int end, int left, int right, int val)
{
    if (right < start || end < left)
        return;

    if (left <= start && end <= right) {
        lazy[node] += val;
    } else {
        int mid = (start + end) / 2;
        update_range(node * 2, start, mid, left, right, val);
        update_range(node * 2 + 1, mid + 1, end, left, right, val);
    }

    if (lazy[node]) {
        tree[node] = pos[end + 1] - pos[start];
    } else {
        if (start == end)
            tree[node] = 0;
        else
            tree[node] = tree[node * 2] + tree[node * 2 + 1];
    }
}

int compare1(int *a, int *b)
{
    return *a - *b;
}

int compare2(pii *a, pii *b)
{
    return a->x - b->x;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++) {
        int a = i * 2;
        int b = i * 2 + 1;

        int x1, x2, y1, y2;
        scanf("%d %d %d %d", &x1, &x2, &y1, &y2);

        pos[a] = y1;
        pos[b] = y2;

        arr[a] = (pii){x1, y1, y2, 1};
        arr[b] = (pii){x2, y1, y2, -1};
    }

    qsort(pos, N * 2, sizeof(int), compare1);
    qsort(arr, N * 2, sizeof(pii), compare2);

    long sum = 0;
    for (int i = 0; i < N * 2; i++) {
        if (i != 0) {
            long width = arr[i].x - arr[i - 1].x;
            sum += tree[1] * width;
        }

        int left = (int *)bsearch(&arr[i].y1, pos, N * 2, sizeof(int), compare1) - pos;
        int right = (int *)bsearch(&arr[i].y2, pos, N * 2, sizeof(int), compare1) - pos;
        update_range(1, 0, N * 2 - 1, left, right - 1, arr[i].val);
    }

    printf("%ld", sum);
}
