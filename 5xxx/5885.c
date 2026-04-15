#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int idx, val;
} pii;

pii arr[100001];
bool pos[100002];

int max(int x, int y)
{
    return x > y ? x : y;
}

int compare(pii *x, pii *y)
{
    return x->val - y->val;
}

int main(void)
{
    int N;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        arr[i].idx = i;
        scanf("%d", &arr[i].val);
    }

    qsort(&arr[1], N, sizeof(pii), compare);

    int cur = 1;
    int cnt = 1;

    pos[0] = true;
    pos[N + 1] = true;

    for (int i = 1; i <= N; i++) {
        int idx = arr[i].idx;
        pos[idx] = true;

        if (pos[idx - 1] && pos[idx + 1])
            cur--;
        if (!pos[idx - 1] && !pos[idx + 1])
            cur++;

        if (arr[i].val != arr[i + 1].val)
            cnt = max(cnt, cur);
    }

    printf("%d", cnt);
}
