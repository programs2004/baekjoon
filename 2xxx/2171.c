#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

int N;
pii arr[5000];

int compare(pii *x, pii *y)
{
    return x->x - y->x ?: x->y - y->y;
}

bool has(int x, int y)
{
    return bsearch(&(pii){x, y}, arr, N, sizeof(pii), compare) != NULL;
}

int main(void)
{
    scanf("%d", &N);

    for (int i = 0; i < N; i++)
        scanf("%d %d", &arr[i].x, &arr[i].y);

    qsort(arr, N, sizeof(pii), compare);

    int cnt = 0;
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            pii A = arr[i], B = arr[j];
            if (A.x == B.x || A.y == B.y)
                continue;
            if (has(A.x, B.y) && has(B.x, A.y))
                cnt++;
        }
    }

    printf("%d", cnt / 2);
}
