#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int x, y;
} pii;

pii arr[50];
int res[50];

int compare(pii *a, pii *b)
{
    return a->y - b->y;
}

int main(void)
{
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        arr[i].x = i;
        scanf("%d", &arr[i].y);
    }

    qsort(arr, n, sizeof(pii), compare);

    for (int i = 0; i < n; i++)
        res[arr[i].x] = i;
    for (int i = 0; i < n; i++)
        printf("%d ", res[i]);
}
