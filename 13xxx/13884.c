#include <stdio.h>
#include <stdlib.h>

int arr[1000];
int sort[1000];

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

void solve(void)
{
    int m, n;
    scanf("%d %d", &m, &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &sort[i]);
        arr[i] = sort[i];
    }

    qsort(sort, n, sizeof(int), compare);

    int idx = 0;
    for (int i = 0; i < n; i++)
        if (arr[i] == sort[idx])
            idx++;

    printf("%d %d\n", m, n - idx);
}

int main(void)
{
    int n;
    scanf("%d", &n);
    while (n--)
        solve();
}
