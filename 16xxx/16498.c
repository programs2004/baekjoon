#include <stdio.h>
#include <stdlib.h>

int A[1000];
int B[1000];
int C[1000];

int max(int a, int b)
{
    return a > b ? a : b;
}

int min(int a, int b)
{
    return a < b ? a : b;
}

int compare(const void *pa, const void *pb)
{
    int a = *(int *)pa;
    int b = *(int *)pb;
    return a - b;
}

int upper_bound(int arr[], int s, int e, int num)
{
    while (s + 1 < e) {
        int m = (s + e) / 2;
        if (arr[m] > num)
            e = m;
        else
            s = m;
    }
    return e;
}

int main(void)
{
    int n, m, k;
    scanf("%d %d %d", &n, &m, &k);

    for (int i = 0; i < n; i++)
        scanf("%d", &A[i]);
    for (int i = 0; i < m; i++)
        scanf("%d", &B[i]);
    for (int i = 0; i < k; i++)
        scanf("%d", &C[i]);

    qsort(B, m, sizeof(int), compare);
    qsort(C, k, sizeof(int), compare);

    int ans = 1e8;
    for (int i = 0; i < n; i++) {
        int a = A[i];
        int x = upper_bound(B, 0, m, a);
        int y = upper_bound(C, 0, k, a);

        for (int j = 0; j < 4; j++) {
            int b = B[x - j / 2];
            int c = C[y - j % 2];
            ans = min(ans, max(max(a, b), c) - min(min(a, b), c));
        }
    }

    printf("%d", ans);
}
